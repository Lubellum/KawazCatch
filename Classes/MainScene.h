#ifndef MAINSCENE_H
#define MAINSCENE_H

#include "cocos2d.h"

class CMainScene : public cocos2d::Layer
{
    CREATE_FUNC(CMainScene);
public:
    static cocos2d::Scene* createScene();
    
    CMainScene();
    virtual ~CMainScene();
    
    virtual bool init() override;
    
};

#endif // MAINSCENE_H
