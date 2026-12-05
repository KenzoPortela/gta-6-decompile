#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14411af50_1 s_14411af50_0
#define s_14411af50_32 s_140001550_32
#define s_14411af50_33 s_140003a10_33
#define s_14411af50_34 s_140003fc0_33

struct s_14411af50_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[5];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411af50_0) == 24, "");

struct s_14411af50_0;
struct s_14411af50_0;

void sub_14411af50(struct s_14411af50_0 *a1, struct s_14411af50_1 *a2);

#ifdef __cplusplus
}
#endif
