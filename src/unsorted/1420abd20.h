#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420abd20_32 s_1400682f0_33
#define s_1420abd20_34 s_140040120_33
#define s_1420abd20_35 s_140283d30_33
#define s_1420abd20_37 s_140a03eb0_0
#define s_1420abd20_38 s_140283d30_33
#define s_1420abd20_39 s_14016fd00_37

struct s_1420abd20_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420abd20_33) == 44, "");
struct s_1420abd20_36 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420abd20_36) == 60, "");

extern uint8_t g_1499fb628[];

void sub_1420abd20(void);

#ifdef __cplusplus
}
#endif
