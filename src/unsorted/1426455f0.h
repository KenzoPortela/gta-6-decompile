#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142645630_1 s_14005bce0_47
#define s_142645660_32 s_140001550_32
#define s_142645660_33 s_140003a10_33
#define s_142645660_34 s_140003fc0_33
#define s_142645660_35 s_140003a10_33

struct s_142645660_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[32];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142645660_0) == 72, "");

struct s_14005bce0_47;
struct s_142645660_0;

struct s_142645660_0 *sub_1426455f0(void);
void sub_142645620(uint64_t a1, struct s_142645660_0 *a2);
void sub_142645630(uint64_t a1, struct s_142645630_1 *a2);
struct s_142645660_0 *sub_142645660(struct s_142645660_0 *a1);

#ifdef __cplusplus
}
#endif
