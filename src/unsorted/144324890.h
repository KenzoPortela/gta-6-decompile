#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144324900_32 s_1400016d0_33
#define s_144324900_37 s_14014bcc0_33
#define s_144324890_1 s_1400095e0_32
#define s_144324900_35 s_14000b5b0_32
#define s_144324900_36 s_1403c7ca0_33

struct s_144324900_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324900_0) == 73, "");
struct s_144324900_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[69];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324900_33) == 90, "");
struct s_144324900_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324900_34) == 44, "");

struct s_1400095e0_32;
struct s_144324900_0;

void sub_144324890(uint64_t a1, struct s_144324890_1 *a2);
int32_t sub_144324900(struct s_144324900_0 *a1);

#ifdef __cplusplus
}
#endif
