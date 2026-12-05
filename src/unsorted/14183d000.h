#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14183d000_32 s_14010de50_0
#define s_14183d000_35 s_1400ba990_41

struct s_14183d000_33 {
    uint8_t _pad_0x0[129];
    uint8_t f0x81_8;
    uint8_t _pad_0x82[2];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183d000_33) == 136, "");
struct s_14183d000_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183d000_34) == 16, "");

void sub_14183d000(void *a1);
int8_t sub_14183d450(uint32_t a1);

#ifdef __cplusplus
}
#endif
