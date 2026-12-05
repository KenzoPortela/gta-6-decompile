#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b0daf0_34 s_1400016d0_33
#define s_141b0daf0_0 s_14165d6a0_0
#define s_141b0daf0_33 s_14165d6a0_34
#define s_141b0daf0_36 s_1419c18b0_32
#define s_141b0daf0_32 s_140001550_32
#define s_141b0daf0_37 s_141483d50_36
#define s_141b0daf0_38 s_141483d50_36
#define s_141b0daf0_39 s_140003a10_33
#define s_141b0daf0_40 s_140003a10_33
#define s_141b0de20_32 s_140001440_34

struct s_141b0daf0_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[283];
    uint8_t f0x173_8;
    uint8_t _pad_0x174[8132];
    uint64_t f0x2138_64;
    uint8_t _pad_0x2140[16];
    uint64_t f0x2150_64;
    uint8_t _pad_0x2158[16684];
    uint8_t f0x6284_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0daf0_35) == 25221, "");

struct class_1463339b0;

extern uint32_t g_148efebc8;
extern uint32_t g_148efebcc;
extern uint32_t g_148efebd0;
extern uint32_t g_148efebd4;
extern uint8_t g_148efebec;

void sub_141b0daf0(struct class_1463339b0 *a1);
uint64_t sub_141b0de20(void *a1);

#ifdef __cplusplus
}
#endif
