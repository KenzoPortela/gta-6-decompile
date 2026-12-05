#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e8c30_0 s_1400016d0_33
#define s_1412e95a0_2 s_1412e8c30_2
#define s_1412e8c30_35 s_1405b1e90_0
#define s_1412e8c30_36 s_140003340_34
#define s_1412e8c30_37 s_140075fa0_32
#define s_1412e8c30_38 s_1405286b0_34
#define s_1412e8c30_39 s_140101490_33
#define s_1412e9520_0 s_140337d60_32
#define s_1412e95a0_32 s_1405f3eb0_32
#define s_1412e95a0_33 s_14008eee0_41
#define s_1412e96b0_1 s_140817890_0

struct s_1412e8c30_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[65];
            uint8_t f0x61_8;
            uint8_t f0x62_8;
            uint8_t _pad_0x63[9];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[3];
            uint32_t f0x74_32;
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e8c30_2) == 124, "");
struct s_1412e8c30_3 {
    uint8_t _pad_0x0[180];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[32];
    uint8_t f0xdc_8;
    uint8_t f0xdd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e8c30_3) == 222, "");
struct s_1412e8c30_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e8c30_32) == 7864, "");
struct s_1412e8c30_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[108];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[1100];
    union { uint32_t f0x52c_32; float f0x52c_f32; };
    union { uint32_t f0x530_32; float f0x530_f32; };
    union { uint32_t f0x534_32; float f0x534_f32; };
    uint8_t f0x538_8;
    uint8_t _pad_0x539[3];
    union { uint32_t f0x53c_32; float f0x53c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e8c30_33) == 1344, "");
struct s_1412e8c30_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e8c30_34) == 76, "");
struct s_1412e95a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e95a0_1) == 24, "");
struct s_1412e95a0_3 {
    uint8_t _pad_0x0[204];
    uint64_t f0xcc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e95a0_3) == 212, "");
struct s_1412e96b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1344];
            uint64_t f0x540_64;
            union { uint32_t f0x548_32; float f0x548_f32; };
            union { uint32_t f0x54c_32; float f0x54c_f32; };
            union { uint32_t f0x550_32; float f0x550_f32; };
            union { uint32_t f0x554_32; float f0x554_f32; };
            union { uint32_t f0x558_32; float f0x558_f32; };
            union { uint32_t f0x55c_32; float f0x55c_f32; };
            union { uint32_t f0x560_32; float f0x560_f32; };
            union { uint32_t f0x564_32; float f0x564_f32; };
            union { uint32_t f0x568_32; float f0x568_f32; };
            union { uint32_t f0x56c_32; float f0x56c_f32; };
            union { uint32_t f0x570_32; float f0x570_f32; };
            union { uint32_t f0x574_32; float f0x574_f32; };
            union { uint32_t f0x578_32; float f0x578_f32; };
            union { uint32_t f0x57c_32; float f0x57c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1396];
            uint64_t f0x574_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e96b0_0) == 1408, "");
struct s_1412e96b0_2 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[52];
    uint64_t f0xbc_64;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e96b0_2) == 200, "");

struct s_1400016d0_33;
struct s_1412e8c30_2;
struct s_1412e8c30_3;
struct s_140337d60_32;
struct s_1412e95a0_1;
struct s_1412e8c30_2;
struct s_1412e95a0_3;
struct s_1412e96b0_0;
struct s_140817890_0;
struct s_1412e96b0_2;

extern uint8_t g_149fef292;
extern uint32_t g_149fef2d0;
extern uint8_t g_149fef2d4[];
extern uint8_t g_149fef4dc[];
extern uint64_t g_149fef960;
extern uint8_t g_149fef968[];
extern uint64_t g_149fef970;
extern uint8_t g_149fef978[];
extern uint32_t g_14abbcecc;

void sub_1412e8c30(struct s_1412e8c30_0 *a1, uint64_t a2, struct s_1412e8c30_2 *a3, struct s_1412e8c30_3 *a4);
void sub_1412e9520(struct s_1412e9520_0 *a1);
int32_t sub_1412e9550(int32_t a1);
uint64_t sub_1412e95a0(uint32_t a1, struct s_1412e95a0_1 *a2, struct s_1412e95a0_2 *a3, struct s_1412e95a0_3 *a4);
void sub_1412e96b0(struct s_1412e96b0_0 *a1, struct s_1412e96b0_1 *a2, struct s_1412e96b0_2 *a3);

#ifdef __cplusplus
}
#endif
