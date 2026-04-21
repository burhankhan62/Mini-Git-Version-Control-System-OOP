#ifndef command_h
#define command_h
class command{
    public:
    virtual void execute()=0;
    virtual ~command(){}
};
#endif