#ifndef XMLGENERATORSUBSCRIBERPCS_H
#define XMLGENERATORSUBSCRIBERPCS_H

#include "xmlgeneratorsubscriber.h"
class XmlGeneratorSubscriberPcs : public XmlGeneratorSubscriber
{
public:
    XmlGeneratorSubscriberPcs();
    QString startCounting(int doorNumber);
    QString stopCounting(int doorNumber);
    QString setCounterData(int doorNumber);
};

#endif // XMLGENERATORSUBSCRIBERPCS_H
