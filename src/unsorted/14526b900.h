#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14526b900_42 s_14002cd70_0
#define s_14526b900_1 s_1402abbd0_1
#define s_14526b900_36 s_140435ef0_33
#define s_14526b900_32 s_140001550_32
#define s_14526b900_33 s_140003a10_33
#define s_14526b900_34 s_140557080_33
#define s_14526b900_35 s_140435ef0_1
#define s_14526b900_37 s_1400955c0_34
#define s_14526b900_38 s_140435ef0_35
#define s_14526b900_40 s_14002d130_34
#define s_14526b900_41 s_1400095a0_32
#define s_14526b900_44 s_140557080_33
#define s_14526b900_45 s_140003a10_33

struct s_14526b900_39 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526b900_39) == 80, "");
struct s_14526b900_43 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[34];
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint8_t _pad_0x74[24];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526b900_43) == 141, "");

struct s_1402abbd0_1;

int32_t sub_14526b900(void *a1, struct s_14526b900_1 *a2);

#ifdef __cplusplus
}
#endif
