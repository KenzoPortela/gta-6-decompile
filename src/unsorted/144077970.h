#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144078b60_38 s_140006410_0
#define s_144077970_32 s_1401154a0_33
#define s_144078b60_40 s_1401154a0_33
#define s_144078b60_35 s_14044f900_0
#define s_1440793d0_1 s_14044f900_0
#define s_1440793d0_32 s_14044f900_0
#define s_1440779e0_0 s_14128b5a0_37
#define s_1440786e0_16 s_143210fb0_37
#define s_1440786e0_33 s_143210fb0_37
#define s_144078a40_0 s_143210fb0_37
#define s_144077af0_1 s_14000e2a0_37
#define s_144077af0_33 s_140003a10_33
#define s_144077c20_32 s_140001550_32
#define s_144077c20_33 s_140003ab0_36
#define s_144077c20_35 s_140003a10_33
#define s_1440786e0_0 s_144077f80_2
#define s_144078960_2 s_144077f80_2
#define s_144078a40_1 s_144077f80_2
#define s_144078b60_44 s_144077f80_2
#define s_144077f80_32 s_140055dd0_32
#define s_144077f80_33 s_140003ab0_36
#define s_144077f80_34 s_1400f2190_33
#define s_1440786e0_35 s_144077f80_35
#define s_144078960_32 s_144077f80_35
#define s_1440780b0_32 s_140077fc0_33
#define s_144078630_1 s_144078150_1
#define s_144078670_1 s_144078150_1
#define s_144078150_2 s_140054850_0
#define s_144078150_32 s_140003ab0_36
#define s_144078150_33 s_1400f2190_33
#define s_144078150_34 s_140003ab0_36
#define s_144078630_32 s_144078150_35
#define s_144078670_32 s_144078150_35
#define s_144078630_0 s_140001830_35
#define s_144078670_0 s_140014c60_34
#define s_1440786e0_32 s_140001550_32
#define s_1440786e0_34 s_141097e90_35
#define s_144078830_32 s_140077fc0_33
#define s_144078960_0 s_140014c60_34
#define s_144078960_33 s_140003ab0_36
#define s_1440789f0_32 s_140003ab0_36
#define s_144078b60_2 s_1400fb5b0_0
#define s_144078b60_32 s_140001550_32
#define s_144078b60_37 s_140001830_35
#define s_144078b60_43 s_1400f25f0_32
#define s_144079310_32 s_140cf4200_0
#define s_144079310_33 s_140073760_0

struct s_1440779e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440779e0_32) == 24, "");
struct s_1440779e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440779e0_33) == 24, "");
struct s_144077af0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144077af0_32) == 80, "");
struct s_144077c20_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144077c20_1) == 56, "");
struct s_144077c20_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[1];
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144077c20_34) == 36, "");
struct s_144077f80_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[18];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[5];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144077f80_2) == 92, "");
struct s_144077f80_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[5136];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144077f80_35) == 5200, "");
struct s_1440780b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440780b0_0) == 16, "");
struct s_144078150_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144078150_1) == 80, "");
struct s_144078150_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144078150_35) == 56, "");
struct s_1440786e0_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440786e0_36) == 56, "");
struct s_144078830_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144078830_0) == 16, "");
struct s_144078960_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144078960_34) == 80, "");
struct s_1440789f0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440789f0_0) == 56, "");
struct s_144078aa0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144078aa0_32) == 80, "");
struct s_144078aa0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144078aa0_33) == 56, "");
struct s_144078b60_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144078b60_33) == 64, "");
struct s_144078b60_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[26];
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[37];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint16_t f0x58_16;
            uint16_t f0x5a_16;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144078b60_34) == 100, "");
struct s_144078b60_36 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144078b60_36) == 4704, "");
struct s_144078b60_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144078b60_39) == 24, "");
struct s_144078b60_41 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144078b60_41) == 24, "");
struct s_144078b60_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144078b60_42) == 24, "");
struct s_1440793d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440793d0_0) == 100, "");
struct s_1440793d0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440793d0_33) == 56, "");

struct s_14044f900_0;
struct s_14128b5a0_37;
struct s_14000e2a0_37;
struct s_144077c20_1;
struct s_144077f80_2;
struct s_1440780b0_0;
struct s_144078150_1;
struct s_140054850_0;
struct s_140001830_35;
struct s_144078150_1;
struct s_140014c60_34;
struct s_144078150_1;
struct s_144077f80_2;
struct s_143210fb0_37;
struct s_144078830_0;
struct s_140014c60_34;
struct s_144077f80_2;
struct s_1440789f0_0;
struct s_143210fb0_37;
struct s_144077f80_2;
struct s_1400fb5b0_0;
struct s_1440793d0_0;
struct s_14044f900_0;
struct s_144fcd060_0;

void sub_144077970(void *a1);
void sub_1440779e0(struct s_1440779e0_0 *a1);
void sub_144077af0(void *a1, struct s_144077af0_1 *a2);
void sub_144077c20(struct s_144fcd060_0 *a1, struct s_144077c20_1 *a2);
void sub_144077f80(struct s_144fcd060_0 *a1, void *a2, struct s_144077f80_2 *a3);
void sub_1440780b0(struct s_1440780b0_0 *a1, struct s_144078150_1 *a2, struct s_144078150_2 *a3);
void sub_144078150(struct s_144fcd060_0 *a1, struct s_144078150_1 *a2, struct s_144078150_2 *a3);
void sub_144078630(struct s_144078630_0 *a1, struct s_144078630_1 *a2, uint64_t a3);
void sub_144078670(struct s_144078670_0 *a1, struct s_144078670_1 *a2, uint64_t a3);
uint64_t sub_1440786b0(struct s_144fcd060_0 *a1, void *a2, uint32_t a3);
struct s_1440786e0_16 *sub_1440786e0(struct s_1440786e0_0 *a1);
void sub_144078830(struct s_144078830_0 *a1, void *a2, struct s_144077f80_2 *a3);
void sub_144078910(void *a1, struct s_1440786e0_0 *a2);
void sub_144078960(struct s_144078960_0 *a1, void *a2, struct s_144078960_2 *a3);
uint64_t sub_1440789f0(struct s_1440789f0_0 *a1, void *a2);
void sub_144078a40(struct s_144078a40_0 *a1, struct s_144078a40_1 *a2);
int32_t sub_144078aa0(void *a1, uint64_t a2);
int32_t sub_144078b60(void *a1, void *a2, struct s_144078b60_2 *a3);
int8_t sub_144079310(struct s_14044f900_0 *a1, void *a2, void *a3);
int32_t sub_144079370(void *a1, void *a2);
void sub_1440793d0(struct s_1440793d0_0 *a1, struct s_1440793d0_1 *a2);

#ifdef __cplusplus
}
#endif
