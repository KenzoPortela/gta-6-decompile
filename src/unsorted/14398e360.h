#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14398e360_0 s_1400feec0_32
#define s_14398e360_34 s_140072420_39
#define s_14398e360_35 s_140001550_33
#define s_14398e360_36 s_140001550_33
#define s_14398e360_37 s_140001140_32
#define s_14398e360_38 s_140001140_32
#define s_14398e360_39 s_140001550_33
#define s_14398e360_40 s_140001140_32
#define s_14398e360_41 s_140001550_33
#define s_14398e360_42 s_140001550_33
#define s_14398e360_43 s_140001550_33
#define s_14398e360_44 s_14001d100_32

struct s_14398e360_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398e360_1) == 40, "");
struct s_14398e360_3 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398e360_3) == 40, "");
struct s_14398e360_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398e360_32) == 18, "");
struct s_14398e360_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398e360_33) == 16, "");

struct s_1400feec0_32;
struct s_14398e360_1;
struct s_14398e360_3;

struct s_14398e360_0 *sub_14398e360(struct s_14398e360_0 *a1, struct s_14398e360_1 *a2, uint32_t a3, struct s_14398e360_3 *a4);

#ifdef __cplusplus
}
#endif
