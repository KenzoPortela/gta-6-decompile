#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419167e0_40 s_1400b3550_1
#define s_1419167e0_2 s_1401eb240_34
#define s_1419167b0_1 s_1416b6b50_33
#define s_1419167e0_1 s_1416b6b50_33
#define s_1419167e0_33 s_1416b6b50_36
#define s_1419167e0_32 s_140001550_32
#define s_1419167e0_34 s_14000b5b0_33
#define s_1419167e0_35 s_140003a10_33
#define s_1419167e0_36 s_140003fc0_33
#define s_1419167e0_37 s_14001b020_1
#define s_1419167e0_39 s_140001440_34
#define s_1419167e0_41 s_140001440_32
#define s_1419167e0_42 s_140001440_32
#define s_1419167e0_43 s_140002320_36
#define s_1419167e0_44 s_140007b80_0
#define s_1419167e0_46 s_140003a10_33
#define s_1419167e0_47 s_140003a10_33
#define s_1419167e0_48 s_140002320_36
#define s_1419167e0_49 s_140003a10_33
#define s_1419167e0_52 s_140003a10_33
#define s_1419167e0_53 s_140003a10_33
#define s_1419167e0_54 s_140003a10_33
#define s_1419167e0_55 s_140003a10_33

struct s_1419167e0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[376];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[16];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419167e0_38) == 436, "");
struct s_1419167e0_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419167e0_45) == 24, "");
struct s_1419167e0_50 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419167e0_50) == 1096, "");
struct s_1419167e0_51 {
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419167e0_51) == 960, "");

struct s_1416b6b50_33;
struct s_1416b6b50_33;
struct s_1401eb240_34;

uint64_t sub_1419167b0(uint64_t a1, struct s_1419167b0_1 *a2, uint64_t a3, uint8_t a4);
uint64_t sub_1419167e0(void *a1, struct s_1419167e0_1 *a2, struct s_1419167e0_2 *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
