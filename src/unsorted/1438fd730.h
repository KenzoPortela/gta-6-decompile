#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438fd730_33 s_140166af0_37
#define s_1438fd730_35 s_14001a900_38
#define s_1438fd730_36 s_14001a900_38
#define s_1438fd730_37 s_140003340_34
#define s_140b38ae0_0 s_1400016d0_33

struct s_1438fd730_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438fd730_32) == 56, "");
struct s_1438fd730_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438fd730_34) == 56, "");

struct s_1400016d0_33;

void sub_1438fd730(struct s_140b38ae0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
