#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142449d30_0 s_140941c30_32
#define s_142449d30_33 s_140088aa0_34
#define s_142449d30_35 s_140003c30_33

struct s_142449d30_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142449d30_32) == 2352, "");
struct s_142449d30_34 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142449d30_34) == 688, "");

struct s_140941c30_32;

extern const uint8_t g_1461e0158[];

uint64_t sub_142449d30(struct s_142449d30_0 *a1);

#ifdef __cplusplus
}
#endif
