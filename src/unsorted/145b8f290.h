#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b8f310_0 s_143df2b20_0
#define s_145b8f4b0_0 s_143df2b20_0
#define s_145b8f4b0_32 s_143df2b20_32
#define s_145b8f310_1 s_141626270_1
#define s_145b8f310_32 s_140001550_32
#define s_145b8f310_33 s_1410351c0_33
#define s_145b8f310_36 s_14005bce0_43
#define s_145b8f310_37 s_141626270_37
#define s_145b8f4b0_1 s_140003340_34

struct s_145b8f290_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b8f290_32) == 28, "");
struct s_145b8f310_34 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b8f310_34) == 336, "");
struct s_145b8f310_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b8f310_35) == 20, "");
struct s_145b8f310_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b8f310_38) == 16, "");

struct s_143df2b20_0;
struct s_141626270_1;
struct s_143df2b20_0;
struct s_140003340_34;

void sub_145b8f290(void *a1);
void sub_145b8f310(struct s_145b8f310_0 *a1, struct s_145b8f310_1 *a2, int32_t a3, uint32_t a4);
void sub_145b8f4b0(struct s_145b8f4b0_0 *a1, struct s_145b8f4b0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
