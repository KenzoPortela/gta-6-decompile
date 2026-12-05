#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d588c0_0 s_140007210_32
#define s_143d588c0_33 s_1402c6290_65

struct s_143d588c0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[140];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d588c0_32) == 224, "");
#define s_143d588c0_1 class_1462e68f0

struct s_140007210_32;
#define s_143d588c0_1 class_1462e68f0
struct class_1462e68f0;

void sub_143d588c0(struct s_143d588c0_0 *a1, struct s_143d588c0_1 *a2, uint32_t a3, int32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
