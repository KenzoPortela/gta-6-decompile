#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141490120_32 s_140026830_32
#define s_141490120_33 s_14025eb90_1

struct s_141490120_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141490120_0) == 72, "");
#define s_141490120_1 class_14626b050

struct s_141490120_0;
#define s_141490120_1 class_14626b050
struct class_14626b050;

void sub_141490120(struct s_141490120_0 *a1, struct s_141490120_1 *a2);
int8_t sub_1414901b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
