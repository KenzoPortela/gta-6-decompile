#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14405bd50_32 s_140001550_32
#define s_14405bd50_35 s_140003c30_33

struct s_14405bd50_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405bd50_1) == 80, "");
struct s_14405bd50_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405bd50_33) == 92, "");
struct s_14405bd50_34 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405bd50_34) == 4704, "");

struct s_14080e5f0_0;
struct s_14405bd50_1;

void sub_14405bd50(struct s_14080e5f0_0 *a1, struct s_14405bd50_1 *a2);

#ifdef __cplusplus
}
#endif
