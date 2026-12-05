#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455bde40_32 s_14003bf10_33

struct s_1455bde40_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bde40_0) == 32, "");

struct s_1455bde40_0;

float sub_1455bde40(struct s_1455bde40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
