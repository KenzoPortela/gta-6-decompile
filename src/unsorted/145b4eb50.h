#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b4ed80_33 s_1416cbe00_0
#define s_145b4ee00_33 s_1416cbe00_0
#define s_145b4ee80_33 s_1416cbe00_0
#define s_145b4ef00_33 s_1416cbe00_0
#define s_145b4ef80_33 s_1416cbe00_0
#define s_145b4f240_0 s_1437ca690_0
#define s_145b4eb50_32 s_140001550_32
#define s_145b4f000_0 s_145b4eb50_33
#define s_145b4eb50_34 s_140001550_33
#define s_145b4eb50_35 s_140001550_33
#define s_145b4eb50_36 s_140001550_33
#define s_145b4ed80_32 s_14003afa0_32
#define s_145b4ee00_32 s_14003afa0_32
#define s_145b4ee80_32 s_14003afa0_32
#define s_145b4ef00_32 s_14003afa0_32
#define s_145b4ef80_32 s_14003afa0_32
#define s_145b4f0d0_32 s_140001550_32
#define s_145b4f0d0_33 s_140001550_33
#define s_145b4f240_32 s_140001550_32
#define s_145b4f240_33 s_140003a10_33
#define s_145b4f240_34 s_140085660_33
#define s_145b4f240_36 s_1400682f0_33
#define s_145b4f240_37 s_140003a10_33

struct s_145b4eb50_33 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[296];
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint32_t f0x210_32;
    uint8_t _pad_0x214[8];
    uint32_t f0x21c_32;
    uint8_t f0x220_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b4eb50_33) == 545, "");
#define s_145b4f240_35 class_14650a460

struct s_145b4eb50_33;
struct s_1437ca690_0;

extern uint32_t g_148fe3340;
extern uint32_t g_148fe33e8;
extern uint32_t g_148fe3490;
extern uint32_t g_1492dd198;
extern uint8_t g_1492dd1a2;

void sub_145b4eb50(void);
void sub_145b4ed80(void);
void sub_145b4ee00(void);
void sub_145b4ee80(void);
void sub_145b4ef00(void);
void sub_145b4ef80(void);
struct s_145b4f000_0 *sub_145b4f000(struct s_145b4f000_0 *a1);
void sub_145b4f0d0(void);
void sub_145b4f210(uint32_t a1);
void sub_145b4f240(struct s_145b4f240_0 *a1);

#ifdef __cplusplus
}
#endif
