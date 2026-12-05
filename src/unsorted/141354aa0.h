#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141354bb0_32 s_140001550_32
#define s_141354bb0_33 s_140001550_33
#define s_141354bb0_35 s_140075480_35
#define s_141354bb0_36 s_140003a10_33
#define s_141354bb0_38 s_14080a870_39

struct s_141354bb0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64;
    uint8_t f0x210_8;
    uint8_t _pad_0x211[3];
    uint32_t f0x214_32;
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141354bb0_34) == 540, "");
struct s_141354bb0_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141354bb0_37) == 54, "");

extern uint32_t g_1485624b4;
extern uint64_t g_1485624b8;
extern uint32_t g_1485624d4;
extern uint64_t g_1485624d8;
extern uint32_t g_148562514;
extern uint64_t g_148562518;
extern uint32_t g_148562524;
extern uint64_t g_148562528;
extern uint32_t g_148562534;
extern uint64_t g_148562538;
extern uint64_t g_148562548;
extern uint32_t g_148562594;
extern uint8_t g_1485625b0[];
extern uint32_t g_1485625b4;
extern uint64_t g_1485625b8;
extern uint32_t g_1485625c0;

int8_t sub_141354aa0(void);
uint64_t sub_141354ab0(void);
void sub_141354bb0(void);

#ifdef __cplusplus
}
#endif
