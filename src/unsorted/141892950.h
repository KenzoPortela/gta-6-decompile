#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141892950_0 s_14153b6f0_33
#define s_141892950_33 s_140930c90_34
#define s_141892950_34 s_140093020_32

struct s_141892950_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[166];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141892950_32) == 328, "");

struct s_14153b6f0_33;

int32_t sub_141892950(struct s_141892950_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
