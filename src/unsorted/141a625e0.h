#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a64500_32 s_1400cb560_0
#define s_141a64500_35 s_1400d1530_41
#define s_141a64500_36 s_1400d1530_41
#define s_141a62b90_34 s_140173500_0
#define s_141a62b90_35 s_1409ecc10_32
#define s_141a62b90_36 s_1409ecc10_32
#define s_141a62b90_37 s_1400b3550_60
#define s_141a62b90_38 s_140068c00_35
#define s_141a62b90_40 s_140150220_38
#define s_141a63f30_32 s_140003730_35
#define s_141a63f30_33 s_14003aff0_32
#define s_141a64420_34 s_140247060_32
#define s_141a64500_38 s_14003aff0_32
#define s_141a64500_39 s_14003aff0_32
#define s_141a64500_40 s_14003aff0_32
#define s_141a64500_42 s_141a64500_41
#define s_141a64500_45 s_141a64500_44
#define s_141a64500_46 s_141a64500_44
#define s_141a64500_47 s_141a64500_44
#define s_141a64500_48 s_141a64500_44
#define s_141a64500_49 s_141a64500_44
#define s_141a64500_50 s_141a64500_44
#define s_141a64500_51 s_141a64500_44

struct s_141a62b90_3 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[80];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[20];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a62b90_3) == 137, "");
struct s_141a62b90_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[16];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a62b90_32) == 160, "");
struct s_141a62b90_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[68];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a62b90_33) == 140, "");
struct s_141a62b90_39 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[72];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a62b90_39) == 121, "");
struct s_141a62b90_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a62b90_41) == 40, "");
struct s_141a64420_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[16];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a64420_32) == 160, "");
struct s_141a64420_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a64420_33) == 140, "");
struct s_141a64500_37 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[5088];
    uint32_t f0x1404_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a64500_37) == 5128, "");
struct s_141a64500_41 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a64500_41) == 36, "");
struct s_141a64500_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[56];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a64500_43) == 108, "");
struct s_141a64500_44 {
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a64500_44) == 108, "");
#define s_141a64500_33 class_14653e240
#define s_141a64500_34 class_14653e240
#define s_141a629f0_1 class_146696f80
#define s_141a62b90_1 class_146696f80
#define s_141a62690_0 class_146721db0
#define s_141a629f0_0 class_146721db0
#define s_141a62b90_0 class_146721db0
#define s_141a63f30_0 class_146721db0
#define s_141a64420_0 class_146721db0
#define s_141a64500_0 class_146721db0

struct class_146721db0;
#define s_14171a0b0_0 class_146696f80
struct class_146696f80;
#define s_141a629f0_1 class_146696f80
struct class_146696f80;
#define s_141a62b90_1 class_146696f80
struct class_146696f80;
struct s_141a62b90_3;

extern uint32_t g_14abbd438;
extern uint32_t g_14abbd43c;
extern uint32_t g_14abbd440;
extern uint32_t g_14abbd444;
extern uint32_t g_14abbd450;
extern uint32_t g_14abbd454;
extern uint32_t g_14abbd458;
extern uint32_t g_14abbd45c;
extern uint32_t g_14abbd460;
extern uint32_t g_14abbd464;
extern uint32_t g_14abbd468;
extern uint32_t g_14abbd46c;
extern uint32_t g_14abbd470;
extern uint32_t g_14abbd484;
extern uint32_t g_14abbd488;
extern uint8_t g_14abbe2f0[];

void sub_141a62690(struct class_146721db0 *a1, struct s_14171a0b0_0 *a2);
void sub_141a629f0(struct class_146721db0 *a1, struct s_141a629f0_1 *a2, uint8_t a3);
uint64_t sub_141a62b90(struct class_146721db0 *a1, struct s_141a62b90_1 *a2, int32_t a3, struct s_141a62b90_3 *a4);
float sub_141a63f30(struct class_146721db0 *a1, struct s_14171a0b0_0 *a2);
void sub_141a64420(struct class_146721db0 *a1);
uint64_t sub_141a64500(struct class_146721db0 *a1, struct s_14171a0b0_0 *a2);

#ifdef __cplusplus
}
#endif
