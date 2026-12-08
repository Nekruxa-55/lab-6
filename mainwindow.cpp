#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QRandomGenerator>

static int rnd() { return QRandomGenerator::global()->bounded(-20, 21); }
static QString join(const int *a, int n) {
    QString s;
    for (int i = 0; i < n; i++) s += QString::number(a[i]) + "  ";
    return s;
}
MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);
}
MainWindow::~MainWindow() { delete ui; }
void MainWindow::out(const QString &s) {
    ui->textOutput->appendPlainText(s);
    qDebug().noquote() << s;
}
bool MainWindow::num(const QString &text, int lo, int hi, int &x) {
    bool ok = false;
    x = text.trimmed().toInt(&ok);
    if (ok && x >= lo && x <= hi) return true;
    QMessageBox::warning(this, "Ошибка", QString("Нужно целое число от %1 до %2").arg(lo).arg(hi));
    return false;
}
static int *createArray(int n) {
    int *a = new int[n];
    for (int i = 0; i < n; i++) a[i] = rnd();
    return a;
}
static void removeFirstNegative(int *&a, int &n) {
    int k = 0;
    while (k < n && a[k] >= 0) k++;
    if (k == n) return;
    int *b = new int[n - 1];
    for (int i = 0, j = 0; i < n; i++)
        if (i != k) b[j++] = a[i];
    delete[] a;
    a = b;
    n--;
}
static void addColumn(int **m, int rows, int &cols, int k) {
    for (int i = 0; i < rows; i++) {
        int *r = new int[cols + 1];
        for (int j = 0; j < k; j++) r[j] = m[i][j];
        r[k] = rnd();
        for (int j = k; j < cols; j++) r[j + 1] = m[i][j];
        delete[] m[i];
        m[i] = r;
    }
    cols++;
}
void MainWindow::on_pushButton_clicked() {
    ui->textOutput->clear();
    int n, rows, cols, k;
    if (!num(ui->lineEditN->text(), 1, 100, n) || !num(ui->lineEditRows->text(), 1, 20, rows)
        || !num(ui->lineEditCols->text(), 1, 20, cols)
        || !num(ui->lineEditK->text(), 1, cols + 1, k)) return;
    int *a = createArray(n);
    out("Массив: " + join(a, n));
    removeFirstNegative(a, n);
    out("После удаления: " + join(a, n));
    int **m = new int *[rows];
    for (int i = 0; i < rows; i++) m[i] = createArray(cols);
    out("Матрица:");
    for (int i = 0; i < rows; i++) out(join(m[i], cols));
    addColumn(m, rows, cols, k - 1);
    out("С новым столбцом:");
    for (int i = 0; i < rows; i++) out(join(m[i], cols));
    for (int i = 0; i < rows; i++) delete[] m[i];
    delete[] m;
    delete[] a;
}
