#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a1dfc0_32 s_140001550_32
#define s_142a1dfc0_33 s_140003a10_33
#define s_142a1dfc0_34 s_14104bc70_39
#define s_142a1dfc0_36 s_1400b3550_70
#define s_142a1e8c0_0 s_1400155c0_1
#define s_142a1ef10_0 s_140005030_32
#define s_142a1ef10_2 s_140001550_33
#define s_142a1ef10_32 s_140001550_32
#define s_142a1ef10_33 s_1400fb700_33
#define s_142a1ef10_34 s_140003a10_33
#define s_142a1ef10_35 s_140004390_34
#define s_142a1f2a0_32 s_140001440_32
#define s_142a1f2a0_33 s_1429d4380_33
#define s_142a1f2f0_32 s_140001550_32
#define s_142a1f2f0_33 s_140003a10_33
#define s_142a1f2f0_36 s_140214c90_1
#define s_142a1f2f0_37 s_1400b3550_70
#define s_142a1f2f0_38 s_140003fc0_0
#define s_142a1f960_32 s_140001550_32
#define s_142a1f960_33 s_140003a10_33
#define s_142a1f960_36 s_140003a10_33
#define s_142a1f960_37 s_1400b3550_70
#define s_142a1f960_38 s_140003a10_33
#define s_142a1f960_39 s_140003a10_33
#define s_142a1f960_40 s_1404e20c0_32
#define s_142a1f960_41 s_140003a10_33
#define s_142a1f960_43 s_1400b3550_70
#define s_142a20210_32 s_140001550_32
#define s_142a20210_33 s_140003a10_33
#define s_142a20210_36 s_1400b3550_70
#define s_142a20210_37 s_14001b020_1

struct s_142a1dfc0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1dfc0_35) == 16, "");
struct s_142a1f2f0_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1f2f0_34) == 5248, "");
struct s_142a1f2f0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1f2f0_35) == 16, "");
struct s_142a1f960_34 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[28];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1f960_34) == 5248, "");
struct s_142a1f960_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1f960_35) == 16, "");
struct s_142a1f960_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1f960_42) == 16, "");
struct s_142a20210_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a20210_34) == 5248, "");
struct s_142a20210_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a20210_35) == 16, "");

struct s_1400155c0_1;
struct s_140005030_32;
struct s_140001550_33;

void sub_142a1dfc0(uint32_t a1, uint64_t a2, uint64_t a3);
uint64_t sub_142a1e8c0(struct s_142a1e8c0_0 *a1, void *a2);
void sub_142a1ef10(struct s_142a1ef10_0 *a1, uint8_t a2, struct s_142a1ef10_2 *a3);
void sub_142a1f2a0(uint32_t a1);
void sub_142a1f2f0(uint64_t a1, uint64_t a2);
void sub_142a1f960(uint32_t a1, uint64_t a2, uint64_t a3);
void sub_142a20110(uint32_t a1);
void sub_142a20210(void *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
