#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144960ba0_1 s_1415b9c80_1
#define s_144960ba0_33 s_140047cd0_0
#define s_144960ba0_34 s_140003340_34
#define s_144960ba0_35 s_140003340_34

struct s_144960ba0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960ba0_0) == 16, "");
struct s_144960ba0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960ba0_32) == 72, "");
struct s_144960cf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960cf0_0) == 16, "");
struct s_144960cf0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960cf0_32) == 16, "");

struct s_144960ba0_0;
struct s_1415b9c80_1;
struct s_144960cf0_0;

int32_t sub_144960ba0(struct s_144960ba0_0 *a1, struct s_144960ba0_1 *a2);
int32_t sub_144960cf0(struct s_144960cf0_0 *a1);

#ifdef __cplusplus
}
#endif
