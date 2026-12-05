#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452c6960_33 s_1400016d0_33
#define s_1452c6650_0 s_140090fb0_0
#define s_1452c6790_0 s_140090fb0_0
#define s_1452c67b0_0 s_140090fb0_0
#define s_1452c6850_0 s_140090fb0_0
#define s_1452c68b0_1 s_140090fb0_0
#define s_1452c6960_0 s_140090fb0_0
#define s_1452c6b90_0 s_140090fb0_0
#define s_1452c6e90_0 s_140090fb0_0
#define s_1452c6ee0_0 s_140090fb0_0
#define s_1452c6f00_0 s_140090fb0_0
#define s_1452c64c0_0 s_140003fc0_0
#define s_1452c64c0_1 s_140001830_35
#define s_1452c6650_32 s_140001440_34
#define s_1452c6650_33 s_14001b020_1
#define s_1452c67b0_32 s_14000b5b0_33
#define s_1452c68b0_0 s_1400262f0_0
#define s_1452c68b0_32 s_14000cce0_41
#define s_1452c6960_32 s_1400f0f10_33
#define s_1452c6960_34 s_140001440_34
#define s_1452c6a60_0 s_140037f30_1
#define s_1452c6b90_32 s_14004cb50_0
#define s_1452c6b90_34 s_140001440_32
#define s_1452c6b90_37 s_14003d350_38
#define s_1452c6b90_38 s_14003cf60_32
#define s_1452c6e90_1 s_140164480_33
#define s_1452c6f00_32 s_140001440_34
#define s_1452c6f00_33 s_140001440_32
#define s_1452c6fa0_32 s_1400e0280_47
#define s_1452c6fa0_33 s_140001440_34
#define s_144ee5920_0 s_140090fb0_0

struct s_1452c6b90_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[47];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[160];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[120];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c6b90_33) == 348, "");
struct s_1452c6b90_35 {
    uint8_t _pad_0x0[67688];
    uint64_t f0x10868_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c6b90_35) == 67696, "");
struct s_1452c6b90_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c6b90_36) == 48, "");

struct s_140090fb0_0;
struct s_140003fc0_0;
struct s_140001830_35;
struct s_140090fb0_0;
struct s_140090fb0_0;
struct s_140090fb0_0;
struct s_140090fb0_0;
struct s_1400262f0_0;
struct s_140090fb0_0;
struct s_140090fb0_0;
struct s_140037f30_1;
struct s_140090fb0_0;
struct s_140090fb0_0;
struct s_140164480_33;
struct s_140090fb0_0;
struct s_140090fb0_0;

void sub_1452c64c0(struct s_1452c64c0_0 *a1, struct s_1452c64c0_1 *a2);
void sub_1452c6650(struct s_1452c6650_0 *a1);
void sub_1452c6780(void);
void sub_1452c6790(struct s_1452c6790_0 *a1);
void sub_1452c67b0(struct s_1452c67b0_0 *a1);
void sub_1452c6850(struct s_1452c6850_0 *a1);
void sub_1452c68b0(struct s_1452c68b0_0 *a1, struct s_1452c68b0_1 *a2);
void sub_1452c6960(struct s_1452c6960_0 *a1);
uint64_t sub_1452c6a60(struct s_1452c6a60_0 *a1);
void sub_1452c6b90(struct s_1452c6b90_0 *a1);
void sub_1452c6e80(struct s_144ee5920_0 *a1);
int32_t sub_1452c6e90(struct s_1452c6e90_0 *a1, struct s_1452c6e90_1 *a2);
int8_t sub_1452c6ee0(struct s_1452c6ee0_0 *a1);
void sub_1452c6f00(struct s_1452c6f00_0 *a1);
float sub_1452c6fa0(void *a1, uint16_t a2);
void sub_1452c7060(struct s_144ee5920_0 *a1);

#ifdef __cplusplus
}
#endif
