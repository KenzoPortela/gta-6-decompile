#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453d3ce0_1 s_1407c6060_32
#define s_1453d3ce0_2 s_1407c6060_32
#define s_1453d3ce0_42 s_1407c6060_32
#define s_1453d3ce0_46 s_1407c6060_32
#define s_1453d3ce0_48 s_1407c6060_32
#define s_1453d3ce0_32 s_1407c6060_34
#define s_1453d3ce0_33 s_1407c6060_34
#define s_1453d3ce0_34 s_1407c6060_36
#define s_1453d3ce0_40 s_1407c6060_36
#define s_1453d3ce0_37 s_1407c6060_37
#define s_1453d3ce0_41 s_1407c6060_37
#define s_1453d3ce0_36 s_1407c62f0_0
#define s_1453d3ce0_39 s_1407c62f0_32
#define s_1453d3ce0_0 s_14082fee0_0
#define s_1453d3ce0_35 s_140014c20_0
#define s_1453d3ce0_45 s_14005bce0_43
#define s_1453d3ce0_47 s_140007210_32
#define s_1453d3ce0_49 s_1407c6060_39
#define s_1453d3ce0_50 s_140003ab0_36
#define s_1453d3ce0_51 s_1407c6060_39
#define s_1453d3ce0_52 s_1407c6060_39

struct s_1453d3ce0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d3ce0_38) == 16, "");
struct s_1453d3ce0_43 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d3ce0_43) == 336, "");
struct s_1453d3ce0_44 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d3ce0_44) == 20, "");

struct s_14082fee0_0;
struct s_1407c6060_32;
struct s_1407c6060_32;

int32_t sub_1453d3ce0(struct s_1453d3ce0_0 *a1, struct s_1453d3ce0_1 *a2, struct s_1453d3ce0_2 *a3);

#ifdef __cplusplus
}
#endif
