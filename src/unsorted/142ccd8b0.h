#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ccd930_32 s_141743dc0_0
#define s_142ccd8b0_32 s_140001440_32
#define s_142ccd8b0_33 s_140001440_32

struct s_142ccd930_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[504];
    uint64_t f0x258_64;
    uint16_t f0x260_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ccd930_0) == 610, "");

struct class_146362ad0;
struct s_14004dc20_0;
struct s_142ccd930_0;

void sub_142ccd930(struct s_142ccd930_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
