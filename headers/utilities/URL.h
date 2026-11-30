#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 22 member(s).
class URL {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z
    unsigned short const * CopySegment(unsigned short const *, URL_STRING *, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DetectAbsolutePath@URL@@QEAAHXZ
    int DetectAbsolutePath();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z
    int DetectAndFeedScheme(URL_STRING *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DetectDots@URL@@QEAAKPEAPEBG@Z
    unsigned long DetectDots(unsigned short const * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DetectPath@URL@@QEAAHXZ
    int DetectPath();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DetectServer@URL@@QEAAHXZ
    int DetectServer();
    // Category: Method | Source: PDB Internal
    // Symbol: ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z
    void FeedLocalDrive(URL_STRING *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z
    void FeedPath(URL_STRING *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z
    void FeedQueryAndFragment(URL_STRING *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z
    void FeedServer(URL_STRING *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Setup@URL@@QEAAXPEBGK@Z
    void Setup(unsigned short const *, unsigned long);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?DefaultDetectServer@URL@@AEAAHXZ
    int DefaultDetectServer();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DetectSymbols@URL@@AEAAHGGG@Z
    int DetectSymbols(unsigned short, unsigned short, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z
    void FeedDefaultServer(URL_STRING *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z
    void FeedFileServer(URL_STRING *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z
    void FeedFtpServer(URL_STRING *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z
    void FeedHttpServer(URL_STRING *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z
    void FeedMkServer(URL_STRING *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z
    unsigned short const * FeedPort(unsigned short const *, URL_STRING *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z
    unsigned short const * FeedUntil(unsigned short const *, URL_STRING *, unsigned short, unsigned short, unsigned short, unsigned short);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsLocalDrive@URL@@AEAAHPEBG@Z
    int IsLocalDrive(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?NextChar@URL@@AEAAPEBGPEBG@Z
    unsigned short const * NextChar(unsigned short const *);
};
