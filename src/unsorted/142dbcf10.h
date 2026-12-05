#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dbcf90_0 s_142dbcf10_0
#define s_142dbd020_0 s_142dbcf10_0
#define s_142dbd1f0_0 s_142dbcf10_0
#define s_142dbd2c0_0 s_142dbcf10_0
#define s_142dbd550_0 s_142dbcf10_0
#define s_142dbd5b0_0 s_142dbcf10_0
#define s_142dbd700_0 s_142dbcf10_0
#define s_142dbd750_0 s_142dbcf10_0
#define s_142dbd7c0_0 s_142dbcf10_0
#define s_142dbd9c0_0 s_142dbcf10_0
#define s_142dbdd10_0 s_142dbcf10_0
#define s_142dbd020_32 s_140001440_32
#define s_142dbd360_1 s_142dbd020_32
#define s_142dbd020_33 s_1402105c0_33
#define s_142dbd020_34 s_1400095e0_32
#define s_142dbd330_32 s_140001440_32
#define s_142dbd360_32 s_140014c20_0
#define s_142dbd550_32 s_140001440_32
#define s_142dbd550_33 s_1402105c0_33
#define s_142dbd5b0_32 s_1400095e0_32
#define s_142dbd5b0_33 s_140001440_32
#define s_142dbd660_32 s_140001440_32
#define s_142dbd6b0_0 s_1406e2ed0_0
#define s_142dbd950_32 s_140001550_33
#define s_142dbd950_33 s_140001440_32
#define s_142dbdcb0_0 s_141fd1790_0
#define s_142dbdd10_1 s_140003fc0_0
#define s_142dbdd10_33 s_140019090_34
#define s_1431b6250_1 s_14000b810_32

#define FD_SLOTS_class_146202eb8 \
    fn_t vf0;
struct class_146202eb8_vtbl { FD_SLOTS_class_146202eb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202eb8_vtbl) == 8, "");
#define FD_FIELDS_class_146202eb8 \
    uint8_t _pad_0x8[48]; \
    union { uint32_t f0x38_32; float f0x38_f32; };
struct class_146202eb8 { union { struct class_146202eb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146202eb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202eb8) == 60, "");
struct s_142dbcf10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[176];
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            uint8_t _pad_0x114[16];
            uint32_t f0x124_32;
            uint32_t f0x128_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[4];
            uint64_t f0x1c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbcf10_0) == 300, "");
struct s_142dbd360_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbd360_0) == 56, "");
struct s_142dbd4f0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbd4f0_0) == 80, "");
struct s_142dbd8e0_0 {
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbd8e0_0) == 328, "");
struct s_142dbd950_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbd950_2) == 16, "");
struct s_142dbdaf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbdaf0_32) == 60, "");
struct s_142dbdc20_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbdc20_0) == 80, "");
struct s_142dbdd10_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbdd10_32) == 40, "");

struct class_146202eb8;
struct s_142dbcf10_0;
struct s_142dbcf10_0;
struct s_142dbcf10_0;
struct s_142dbcf10_0;
struct s_142dbcf10_0;
struct s_142dbd360_0;
struct s_140001440_32;
struct s_142dbd4f0_0;
struct s_142dbcf10_0;
struct s_142dbcf10_0;
struct s_1406e2ed0_0;
struct s_142dbcf10_0;
struct s_142dbcf10_0;
struct s_142dbcf10_0;
struct s_142dbd8e0_0;
struct s_142dbd950_2;
struct s_142dbcf10_0;
struct s_142dbdc20_0;
struct s_141fd1790_0;
struct s_142dbcf10_0;
struct s_140003fc0_0;
struct s_14000b810_32;

int32_t sub_142dbcf10(struct s_142dbcf10_0 *a1);
int32_t sub_142dbcf90(struct s_142dbcf90_0 *a1);
void sub_142dbd020(struct s_142dbd020_0 *a1);
void sub_142dbd1f0(struct s_142dbd1f0_0 *a1);
void sub_142dbd2c0(struct s_142dbd2c0_0 *a1);
int8_t sub_142dbd330(uint64_t a1, uint8_t a2);
int32_t sub_142dbd360(struct s_142dbd360_0 *a1, struct s_142dbd360_1 *a2);
int32_t sub_142dbd4f0(struct s_142dbd4f0_0 *a1, void *a2);
void sub_142dbd550(struct s_142dbd550_0 *a1);
void sub_142dbd5b0(struct s_142dbd5b0_0 *a1);
void sub_142dbd660(uint64_t a1);
void sub_142dbd6b0(struct s_142dbd6b0_0 *a1, uint32_t a2);
uint128_t sub_142dbd700(struct s_142dbd700_0 *a1);
void sub_142dbd750(struct s_142dbd750_0 *a1);
void sub_142dbd7c0(struct s_142dbd7c0_0 *a1, void *a2);
void sub_142dbd8e0(struct s_142dbd8e0_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_142dbd950(struct s_1431b6250_1 *a1, uint32_t a2, struct s_142dbd950_2 *a3);
uint128_t sub_142dbd9a0(uint128_t a1);
void sub_142dbd9c0(struct s_142dbd9c0_0 *a1);
void sub_142dbdaf0(struct s_142dbdd10_0 *a1, struct class_146202eb8 *a2);
void sub_142dbdc20(struct s_142dbdc20_0 *a1, void *a2, uint32_t a3, uint64_t a4);
void sub_142dbdcb0(struct s_142dbdcb0_0 *a1, uint32_t a2);
void sub_142dbdd10(struct s_142dbdd10_0 *a1, struct s_142dbdd10_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
