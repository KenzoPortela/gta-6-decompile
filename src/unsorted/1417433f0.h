#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141743410_1 s_140003730_35

struct s_141743410_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743410_0) == 64, "");

struct s_141743410_0;
struct s_140003730_35;

void sub_1417433f0(void);
void sub_141743410(struct s_141743410_0 *a1, struct s_141743410_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
