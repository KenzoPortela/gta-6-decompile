#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142885ef0_32 s_140001550_32
#define s_142885ef0_33 s_140003a10_33
#define s_142885ef0_34 s_140003fc0_33
#define s_142885ef0_35 s_140003a10_33
#define s_142885ef0_36 s_140003a10_33

#define FD_SLOTS_class_1462fc3f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462fc3f0_vtbl { FD_SLOTS_class_1462fc3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fc3f0_vtbl) == 24, "");
#define FD_FIELDS_class_1462fc3f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[12]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1462fc3f0 { union { struct class_1462fc3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fc3f0 
#ifdef __cplusplus
int32_t vf1(); struct class_1462fc3f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fc3f0) == 40, "");
struct s_142885e00_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[2];
    uint16_t f0x62_16;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[2];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142885e00_0) == 132, "");
struct s_142885ef0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[18];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint16_t f0xac_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142885ef0_0) == 174, "");

struct class_1462fc3f0;
struct class_14659e650;
struct s_142885e00_0;
struct s_142885ef0_0;

extern const uint8_t g_1462fc3f0[];
extern uint64_t g_146934748;
extern uint64_t g_146934830;

struct class_1462fc3f0 *sub_142885ce0(void);
void sub_142885d20(uint64_t a1, struct class_1462fc3f0 *a2);
struct class_14659e650 *class_1462fc3f0__vf2(void);
void sub_142885e00(struct s_142885e00_0 *a1);
struct class_14659e650 *sub_142885e80(void);
struct class_14659e650 *sub_142885e90(void);
struct s_142885ef0_0 *sub_142885ea0(void);
void sub_142885ed0(uint64_t a1, struct s_142885ef0_0 *a2);
void sub_142885ee0(uint64_t a1, struct s_142885e00_0 *a2);
struct s_142885ef0_0 *sub_142885ef0(struct s_142885ef0_0 *a1);

#ifdef __cplusplus
}
#endif
