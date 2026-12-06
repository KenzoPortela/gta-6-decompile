#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457d4460_2 s_1400016d0_33
#define s_1457d4460_33 s_1400016d0_33
#define s_1457d5960_1 s_1402232b0_2
#define s_1457d4460_34 s_1441359c0_2
#define s_1457d4f00_1 s_144136bc0_2
#define s_1457d5960_0 s_144136bc0_2
#define s_1457d5960_32 s_144136bc0_32
#define s_1457d4460_0 s_144136dd0_0
#define s_1457d4bb0_0 s_144136dd0_0
#define s_1457d4c10_0 s_144136dd0_0
#define s_1457d4e20_0 s_144136dd0_0
#define s_1457d4f00_0 s_144136dd0_0
#define s_1457d5440_0 s_144136dd0_0
#define s_1457d5bc0_0 s_144136dd0_0
#define s_1457d4460_32 s_140001830_35
#define s_1457d4460_35 s_140006c10_32
#define s_1457d4460_36 s_140003340_34
#define s_1457d4460_37 s_1400019e0_34
#define s_1457d4460_39 s_140006c10_32
#define s_1457d4bb0_32 s_140001440_32
#define s_1457d4c10_32 s_140001440_32
#define s_1457d4c10_33 s_143d0fbb0_16
#define s_1457d4c80_32 s_1400525e0_33
#define s_1457d4d70_32 s_14012e770_0
#define s_1457d4d70_33 s_140051d40_34
#define s_1457d4d70_35 s_140003c30_33
#define s_1457d4e20_33 s_140001440_32
#define s_1457d5100_0 s_1404fbb70_58
#define s_1457d5100_1 s_140196350_32
#define s_1457d5190_32 s_140057c80_38
#define s_1457d5190_33 s_140051d40_34
#define s_1457d5190_34 s_140051d40_34
#define s_1457d5190_35 s_140007210_32
#define s_1457d5190_36 s_1400019e0_34
#define s_1457d5190_37 s_140007210_32
#define s_1457d5190_38 s_1400019e0_34
#define s_1457d5440_32 s_140001440_32
#define s_1457d5440_35 s_14454a6c0_33
#define s_1457d5440_37 s_1400027a0_34
#define s_1457d5440_38 s_140001440_32
#define s_1457d5440_39 s_140001440_32
#define s_1457d5440_40 s_140001440_32
#define s_1457d5440_41 s_140007210_32
#define s_1457d5bc0_1 s_1400bd5f0_0

struct s_1457d4cf0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[3];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d4cf0_0) == 168, "");
struct s_1457d4d70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d4d70_0) == 48, "");
struct s_1457d4d70_34 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d4d70_34) == 688, "");
struct s_1457d4e20_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d4e20_1) == 48, "");
struct s_1457d4f00_33 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d4f00_33) == 176, "");
struct s_1457d5190_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d5190_0) == 40, "");
struct s_1457d5440_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[28];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[35];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d5440_1) == 168, "");
struct s_1457d5440_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint64_t f0x3c_64;
            uint64_t f0x44_64;
            uint8_t _pad_0x4c[96];
            uint32_t f0xac_32;
            uint8_t _pad_0xb0[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[172];
            uint64_t f0xac_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d5440_33) == 180, "");
struct s_1457d5440_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d5440_34) == 24, "");
struct s_1457d5440_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d5440_36) == 40, "");
struct s_1457d5bc0_33 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[224];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[104];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[104];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[104];
    uint64_t f0x368_64;
    uint8_t _pad_0x370[104];
    uint64_t f0x3d8_64;
    uint8_t _pad_0x3e0[216];
    uint64_t f0x4b8_64;
    uint8_t _pad_0x4c0[216];
    uint64_t f0x598_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d5bc0_33) == 1440, "");
struct s_1457d5e60_1 {
    uint8_t _pad_0x0[28];
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[100];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d5e60_1) == 144, "");
#define s_1457d4e20_32 class_1462e68f0
#define s_1457d4460_38 class_1463e5de0
#define s_1457d4f00_32 class_1465fb480
#define s_1457d5bc0_32 class_1465fb480

struct s_144136dd0_0;
struct s_1400016d0_33;
struct s_144136dd0_0;
struct s_144136dd0_0;
struct s_1457d4cf0_0;
struct s_1457d4d70_0;
struct s_144136dd0_0;
struct s_1457d4e20_1;
struct s_144136dd0_0;
struct s_144136bc0_2;
struct s_1404fbb70_58;
struct s_140196350_32;
struct s_1457d5190_0;
struct s_144136dd0_0;
struct s_1457d5440_1;
struct s_144136bc0_2;
struct s_1402232b0_2;
struct s_144136dd0_0;
struct s_1400bd5f0_0;
struct s_1457d5e60_1;

extern const uint8_t g_1461dfb18[];
extern uint8_t g_1499faecc;
extern uint8_t g_1499faedc;
extern uint8_t g_1499faeec;
extern uint8_t g_1499faefc;

void sub_1457d4460(struct s_1457d4460_0 *a1, void *a2, struct s_1457d4460_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint8_t a11);
int32_t sub_1457d4b50(uint64_t a1);
void sub_1457d4bb0(struct s_1457d4bb0_0 *a1);
void sub_1457d4c10(struct s_1457d4c10_0 *a1);
void sub_1457d4c80(void *a1);
struct s_1457d4cf0_0 *sub_1457d4cf0(struct s_1457d4cf0_0 *a1);
void sub_1457d4d70(struct s_1457d4d70_0 *a1, void *a2, void *a3);
void sub_1457d4e20(struct s_1457d4e20_0 *a1, struct s_1457d4e20_1 *a2);
void sub_1457d4f00(struct s_1457d4f00_0 *a1, struct s_1457d4f00_1 *a2, uint64_t a3);
void sub_1457d5100(struct s_1457d5100_0 *a1, struct s_1457d5100_1 *a2);
void sub_1457d5190(struct s_1457d5190_0 *a1);
void sub_1457d5440(struct s_1457d5440_0 *a1, struct s_1457d5440_1 *a2);
int32_t sub_1457d5940(uint32_t a1);
void sub_1457d5960(struct s_1457d5960_0 *a1, struct s_1457d5960_1 *a2);
void sub_1457d5bc0(struct s_1457d5bc0_0 *a1, struct s_1457d5bc0_1 *a2);
void sub_1457d5e60(void *a1, struct s_1457d5e60_1 *a2);

#ifdef __cplusplus
}
#endif
