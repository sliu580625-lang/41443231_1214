#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <QTransform>
#include <QMainWindow>
#include <QMenu>
#include <QMenuBar>
#include <QToolBar>
#include <QAction>
#include <QLabel>
#include <QIcon>
#include <QKeySequence>
#include <QStyle>
#include <QApplication>
#include <QFileDialog>
#include <QMessageBox>
#include <QImage>   // [新增] 影像資料處理
#include <QPixmap>  // [新增] 畫面顯示用

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void openImage();
    void saveImage();
    void editImage();
    void rotateImage();
    void cropImage();

private:
    void createCentralWidget();
    void createActions();
    void createMenus();
    void createToolBars();
    void updateImageDisplay(); // [新增] 將影像等比例顯示於 imageLabel

    // 中央工作區 (CentralWidget) 載體
    QLabel *imageLabel;
    QImage currentImage;       // [新增] 保存目前開啟的影像

    // 選單與工具列
    QMenu *fileMenu;
    QMenu *imageMenu;
    QMenu *editMenu;
    QToolBar *mainToolBar;

    // QAction（包含 Icon 與 Shortcut）
    QAction *openAction;
    QAction *saveAction;
    QAction *exitAction;
    QAction *rotateAction;
    QAction *cropAction;
};

#endif // MAINWINDOW_H
