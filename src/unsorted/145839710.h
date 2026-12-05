#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145839710_0 s_14036ec40_0
#define s_14583abd0_0 s_14036ec40_0
#define s_145839710_43 s_14039dc10_41
#define s_14583abd0_32 s_14039dc10_41
#define s_145839710_44 s_144937da0_0
#define s_145839710_32 s_14001de10_33
#define s_145839710_33 s_140051bc0_1
#define s_145839710_34 s_1401a8010_41
#define s_145839710_36 s_14001de10_33
#define s_145839710_38 s_14001de10_33
#define s_145839710_40 s_14001de10_33
#define s_145839710_42 s_14001de10_33
#define s_145839710_45 s_1409e6050_33
#define s_145839710_46 s_140060340_1
#define s_145839710_47 s_1400247d0_1
#define s_145839710_48 s_1400247d0_1
#define s_14583a790_33 s_14001de10_33
#define s_14583a790_35 s_14001de10_33
#define s_1415d18e0_0 s_14007c4d0_32

struct s_145839710_35 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145839710_35) == 15160, "");
struct s_145839710_37 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145839710_37) == 15160, "");
struct s_145839710_39 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145839710_39) == 15160, "");
struct s_145839710_41 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145839710_41) == 15160, "");
struct s_14583a790_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583a790_2) == 28, "");
struct s_14583a790_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583a790_3) == 28, "");
struct s_14583a790_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583a790_32) == 15160, "");
struct s_14583a790_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583a790_34) == 15160, "");

struct class_146697800;
struct class_1466998a0;
struct s_14007c4d0_32;
struct s_14583a790_2;
struct s_14583a790_3;

void sub_145839710(struct class_146697800 *a1, struct class_1466998a0 *a2, struct s_1415d18e0_0 *a3, void *a4, uint64_t a5);
void sub_14583a790(void *a1, struct class_1466998a0 *a2, struct s_14583a790_2 *a3, struct s_14583a790_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_14583aa10(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
void sub_14583abd0(struct class_146697800 *a1, void *a2, struct s_1415d18e0_0 *a3, void *a4);

#ifdef __cplusplus
}
#endif
