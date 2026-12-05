#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145579e40_0 s_1402a4600_2
#define s_145579e40_32 s_1402a4600_2
#define s_145579e40_33 s_140338ea0_33
#define s_145579e40_34 s_14014a8e0_49

struct s_145579e40_35 {
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145579e40_35) == 110, "");

struct s_1402a4600_2;

uint64_t sub_145579e40(struct s_145579e40_0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
