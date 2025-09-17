#pragma once
class AbstractHook {
public:
    virtual ~AbstractHook(){}
    virtual void beforeAction() {}   
    virtual void afterAction() {}    
};
