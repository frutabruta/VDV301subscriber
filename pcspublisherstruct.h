#ifndef PCSPUBLISHERSTRUCT_H
#define PCSPUBLISHERSTRUCT_H

#include "publisherstruct.h"

class PcsPublisherStruct : public PublisherStruct
{
public:
    PcsPublisherStruct();
    PcsPublisherStruct(const PublisherStruct& pubStruct, int doorNum);
    int doorNumber=1;
};


#endif // PCSPUBLISHERSTRUCT_H
