#include "MainScene.h"
#include "SimpleAudioEngine.h"

//USING_NS_CC;

// ------------------------------------------------------------------------- //
// シーン生成
// ------------------------------------------------------------------------- //
cocos2d::Scene* CMainScene::createScene()
{
    auto scene = cocos2d::Scene::create();
    auto layer = CMainScene::create();
    scene->addChild(layer);
    return scene;
}

// ------------------------------------------------------------------------- //
// コンストラクタ
// ------------------------------------------------------------------------- //
CMainScene::CMainScene()
{
}

// ------------------------------------------------------------------------- //
// デストラクタ
// ------------------------------------------------------------------------- //
CMainScene::~CMainScene()
{
}

// ------------------------------------------------------------------------- //
// 初期化
// ------------------------------------------------------------------------- //
bool CMainScene::init()
{
    if (Layer::init() == false)
    {
        return false;
    }

    // Directorを取り出す
    auto director = cocos2d::Director::getInstance();

    // 画面サイズを取り出す
    auto size = director->getWinSize();

    // 背景のスプライトを生成する
    auto background = cocos2d::Sprite::create("background.png");

    // スプライトの表示位置を設定する
    background->setPosition(cocos2d::Vec2((size.width / 2.0), (size.height / 2.0)));

    // 親ノードにスプライトを追加する
    this->addChild(background);

    return true;
}
