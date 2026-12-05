#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c59340_0 s_1400016d0_33
#define s_143c59340_34 s_14003d350_40
#define s_143c59340_35 s_1400df830_33

struct s_143c59340_32 {
    uint8_t _pad_0x0[468];
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint8_t f0x1dc_8;
    uint8_t f0x1dd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c59340_32) == 478, "");
struct s_143c59340_33 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c59340_33) == 840, "");

struct s_1400016d0_33;

extern const v256_t g_1461782e0;

uint64_t sub_143c59340(struct s_143c59340_0 *a1);

#ifdef __cplusplus
}
#endif
