#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f31e70_0 s_14036ec40_0
#define s_145f31e70_32 s_14039dc10_41
#define s_145f31e70_33 s_1412ec800_40
#define s_145f31e70_34 s_14001de10_33
#define s_145f31e70_36 s_14001de10_33

struct s_145f31e70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f31e70_1) == 15160, "");
struct s_145f31e70_35 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f31e70_35) == 15160, "");

struct class_1466998a0;
struct s_14036ec40_0;

void sub_145f31e70(struct s_145f31e70_0 *a1, struct class_1466998a0 *a2);

#ifdef __cplusplus
}
#endif
