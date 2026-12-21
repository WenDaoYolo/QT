#include <QMainWindow>
#include <QBoxLayout>

#include <QStringListModel>
#include <QListView>

#include <QStandardItemModel>
#include <QTableView>

#include <QFileSystemModel>
#include <QTreeView>

class MainWindow : public QMainWindow
{
    Q_OBJECT
public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;
private:
};