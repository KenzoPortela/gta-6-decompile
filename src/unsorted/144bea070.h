#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bea070_33 s_140002320_36
#define s_144bea070_35 s_14414b420_1
#define s_144bea070_36 s_143729df0_33

struct s_144bea070_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[3856];
    uint32_t f0xf40_32;
    uint8_t _pad_0xf44[780];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bea070_32) == 4696, "");
struct s_144bea070_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1136];
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bea070_34) == 1152, "");

uint64_t sub_144bea070(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
