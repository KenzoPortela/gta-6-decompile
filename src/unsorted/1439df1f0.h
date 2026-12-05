#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439df1f0_33 s_140001550_33
#define s_1439df1f0_34 s_140002320_36

struct s_1439df1f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439df1f0_32) == 256, "");

int8_t sub_1439df1f0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
