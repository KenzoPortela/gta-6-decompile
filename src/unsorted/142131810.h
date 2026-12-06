#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142131810_33 s_14001de10_33
#define s_142131810_34 s_1400580f0_0
#define s_142131810_38 s_14001a900_38
#define s_142131810_39 s_140327740_34
#define s_142131810_40 s_14001a900_38
#define s_142131810_41 s_14001a900_38
#define s_142131810_42 s_14001a900_38
#define s_142131810_43 s_14001a900_38
#define s_142131810_44 s_140137a60_0
#define s_142131810_45 s_1406efa50_0

struct s_142131810_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131810_0) == 40, "");
struct s_142131810_32 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131810_32) == 15160, "");
struct s_142131810_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[43];
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131810_35) == 76, "");
struct s_142131810_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[44];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131810_36) == 77, "");
struct s_142131810_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[45];
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131810_37) == 78, "");

struct s_142131810_0;

uint64_t sub_142131810(struct s_142131810_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
