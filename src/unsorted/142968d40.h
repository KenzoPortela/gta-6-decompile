#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142968d40_0 s_1429688a0_0
#define s_142968d40_33 s_142968ba0_33

struct s_142968d40_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142968d40_32) == 1096, "");

struct s_1429688a0_0;

uint64_t sub_142968d40(struct s_142968d40_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
