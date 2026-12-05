#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145120510_1 s_14005c700_36
#define s_145120510_45 s_14005c700_37
#define s_145120510_35 s_14005d3e0_45
#define s_145120510_36 s_14005d3e0_47
#define s_14511f970_32 s_1400f03a0_0
#define s_145120150_32 s_1400f03a0_0
#define s_14511f970_0 s_140536230_0
#define s_14511fb70_0 s_140536230_0
#define s_145120150_0 s_140536230_0
#define s_145120510_42 s_1420717d0_42
#define s_1451212d0_32 s_142579410_0
#define s_14511fb70_35 s_140004ce0_32
#define s_145120030_33 s_1400065c0_32
#define s_145120030_34 s_1400065c0_32
#define s_145120150_33 s_140001550_33
#define s_145120150_34 s_140001550_33
#define s_145120150_35 s_140001550_33
#define s_145120150_37 s_1400065c0_32
#define s_145120150_40 s_14005d3e0_34
#define s_145120150_41 s_1400065c0_32
#define s_145120150_42 s_14005c700_37
#define s_145120150_43 s_140005030_32
#define s_145120150_45 s_14005d3e0_34
#define s_145120150_46 s_14005c700_37
#define s_145120150_47 s_140001550_33
#define s_145120150_49 s_1400065c0_32
#define s_145120150_50 s_140005030_32
#define s_145120510_2 s_140001550_33
#define s_145120510_34 s_140001550_33
#define s_145120510_39 s_140001550_33
#define s_145120510_40 s_1400065c0_32
#define s_145120510_41 s_1400065c0_32
#define s_145120510_44 s_14005d3e0_34
#define s_145120510_46 s_1400065c0_32
#define s_145120510_47 s_140196350_32
#define s_145120510_48 s_14005d3e0_46
#define s_145120510_50 s_1400065c0_32
#define s_145120510_51 s_140005030_32
#define s_145120510_52 s_14005c700_37
#define s_145120510_53 s_140005030_32
#define s_145120510_54 s_14005d3e0_34
#define s_145120510_55 s_1400065c0_32
#define s_145121290_1 s_140004ce0_1
#define s_1451212d0_34 s_140014c50_0
#define s_145121410_16 s_1400715f0_34
#define s_145121410_32 s_1400715f0_34
#define s_145121450_1 s_140001550_33
#define s_145121450_32 s_1400065c0_32

struct s_14511fb70_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[2];
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[1];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t _pad_0x26[2];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14511fb70_3) == 44, "");
struct s_14511fb70_16 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[2];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[1];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14511fb70_16) == 44, "");
struct s_14511fb70_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[2];
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[1];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14511fb70_32) == 44, "");
struct s_14511fb70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[88];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14511fb70_33) == 128, "");
struct s_14511fb70_34 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[113];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14511fb70_34) == 128, "");
struct s_14511fb70_36 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[146];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14511fb70_36) == 204, "");
struct s_14511fb70_37 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14511fb70_37) == 204, "");
struct s_145120030_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120030_0) == 32, "");
struct s_145120030_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[32];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120030_32) == 196, "");
struct s_145120150_36 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120150_36) == 144, "");
struct s_145120150_38 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120150_38) == 160, "");
struct s_145120150_39 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120150_39) == 204, "");
struct s_145120150_44 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120150_44) == 204, "");
struct s_145120150_48 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120150_48) == 144, "");
struct s_145120510_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120510_32) == 232, "");
struct s_145120510_33 {
    uint8_t _pad_0x0[393576];
    uint32_t f0x60168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120510_33) == 393580, "");
struct s_145120510_37 {
    uint8_t _pad_0x0[393592];
    uint16_t f0x60178_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120510_37) == 393594, "");
struct s_145120510_38 {
    uint8_t _pad_0x0[393584];
    uint64_t f0x60170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120510_38) == 393592, "");
struct s_145120510_43 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120510_43) == 160, "");
struct s_145120510_49 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145120510_49) == 144, "");
struct s_145121290_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145121290_32) == 24, "");
struct s_1451212d0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451212d0_33) == 24, "");
struct s_145121450_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145121450_0) == 144, "");

struct s_140536230_0;
struct s_140536230_0;
struct s_14511fb70_16;
struct s_14511fb70_3;
struct s_145120030_0;
struct s_140536230_0;
struct s_14005c700_36;
struct s_140001550_33;
struct s_140004ce0_1;
struct s_1400715f0_34;
struct s_145121450_0;
struct s_140001550_33;

void sub_14511f970(struct s_14511f970_0 *a1, void *a2, struct s_14511fb70_3 *a3, void *a4);
struct s_14511fb70_16 *sub_14511fb70(struct s_14511fb70_0 *a1, void *a2, int32_t a3, struct s_14511fb70_3 *a4, uint64_t a5, uint64_t a6);
uint32_t sub_145120020(uint32_t a1);
void *sub_145120030(struct s_145120030_0 *a1, int32_t a2);
uint64_t sub_145120140(uint32_t a1);
void sub_145120150(struct s_145120150_0 *a1, void *a2, void *a3, void *a4);
void sub_145120510(void *a1, struct s_145120510_1 *a2, struct s_145120510_2 *a3, void *a4);
int32_t sub_145121290(void *a1, struct s_145121290_1 *a2);
void *sub_1451212d0(void *a1, uint64_t a2);
void *sub_1451213f0(void *a1);
struct s_145121410_16 *sub_145121410(struct s_14511fb70_0 *a1, uint32_t a2, struct s_14511fb70_3 *a3, void *a4, uint64_t a5);
uint64_t sub_145121450(struct s_145121450_0 *a1, struct s_145121450_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
