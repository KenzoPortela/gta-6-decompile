#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440d4930_32 s_1400f63f0_32
#define s_1440d4930_34 s_1403bee70_36
#define s_1440d4930_35 s_140327920_32

struct s_1440d4930_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[162];
    uint8_t f0xb2_8;
    uint8_t _pad_0xb3[11];
    uint8_t f0xbe_8;
    uint16_t f0xbf_16;
    uint8_t f0xc1_8;
    uint8_t _pad_0xc2[16];
    uint8_t f0xd2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d4930_0) == 211, "");
struct s_1440d4930_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d4930_33) == 1096, "");

struct s_1440d4930_0;

void sub_1440d4930(struct s_1440d4930_0 *a1);

#ifdef __cplusplus
}
#endif
