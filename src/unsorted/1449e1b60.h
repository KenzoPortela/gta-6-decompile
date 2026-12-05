#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449e1b60_32 s_1403fa1c0_38
#define s_1449e1b60_35 s_14004cb50_0

struct s_1449e1b60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449e1b60_33) == 16, "");
struct s_1449e1b60_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449e1b60_34) == 96, "");
#define s_1449e1b60_0 class_1466a9750

struct class_1466a9750;

void sub_1449e1b60(struct class_1466a9750 *a1);

#ifdef __cplusplus
}
#endif
