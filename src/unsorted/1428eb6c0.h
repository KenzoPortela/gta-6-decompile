#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428eb6c0_16 s_140004430_0
#define s_1428eb6c0_35 s_140004430_0
#define s_1428eb6c0_40 s_140006660_38
#define s_1428eb6c0_41 s_140006660_38
#define s_1428eb6c0_32 s_140001550_32
#define s_1428eb6c0_33 s_140003a10_33
#define s_1428eb6c0_34 s_1400313f0_36
#define s_1428eb6c0_37 s_1428eb6c0_36
#define s_1428eb6c0_38 s_140003a10_33
#define s_1428eb6c0_39 s_140003a10_33
#define s_1428eb6c0_42 s_140003a10_33

struct s_1428eb6c0_36 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3167];
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428eb6c0_36) == 3192, "");

struct s_140004430_0;

extern uint8_t g_147b94405[];

struct s_1428eb6c0_16 *sub_1428eb6c0(void);
void *sub_1428ebb80(void);

#ifdef __cplusplus
}
#endif
