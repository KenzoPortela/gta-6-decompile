#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142940330_32 s_140001550_32
#define s_142940330_33 s_140003a10_33
#define s_142940330_34 s_140003fc0_33

struct s_142940330_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142940330_0) == 72, "");

struct s_142940330_0;

struct s_142940330_0 *sub_1429402f0(void);
void sub_142940320(uint64_t a1, struct s_142940330_0 *a2);
struct s_142940330_0 *sub_142940330(struct s_142940330_0 *a1);

#ifdef __cplusplus
}
#endif
