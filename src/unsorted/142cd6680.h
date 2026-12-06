#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cd6680_33 s_140001440_34
#define s_142cd6680_34 s_140001440_32
#define s_142cd68b0_0 s_140bf32c0_0
#define s_142cd68b0_1 s_140003fc0_0
#define s_142cd6dc0_1 s_142cd68b0_1
#define s_142cd68b0_32 s_14008e140_35
#define s_142cd68b0_33 s_140002320_36
#define s_142cd68b0_34 s_14008e140_35
#define s_142cd68b0_35 s_1400095e0_32
#define s_142cd68b0_36 s_140002320_36
#define s_142cd6be0_32 s_142cd6680_32
#define s_142cd6be0_33 s_140001440_34
#define s_142cd6be0_34 s_140001440_32
#define s_142cd6e70_32 s_142cd6680_32
#define s_142cd6e70_33 s_140001440_34
#define s_142cd6e70_34 s_140001440_32

#define FD_SLOTS_class_14635f870 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_14635f870_vtbl { FD_SLOTS_class_14635f870 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635f870_vtbl) == 168, "");
#define FD_SLOTS_class_14635f920 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_14635f920_vtbl { FD_SLOTS_class_14635f920 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635f920_vtbl) == 168, "");
#define FD_FIELDS_class_14635f870 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_14635f870 { union { struct class_14635f870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635f870 
#ifdef __cplusplus
void vf19(struct s_142cd6e70_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635f870) == 40, "");
#define FD_FIELDS_class_14635f920 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t _pad_0x22[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_14635f920 { union { struct class_14635f920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635f920 
#ifdef __cplusplus
void vf19(struct s_142cd6be0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635f920) == 40, "");
struct s_142cd6680_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[128];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd6680_1) == 272, "");
struct s_142cd6680_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4124];
    uint64_t f0x1020_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd6680_32) == 4136, "");
struct s_142cd6be0_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[128];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd6be0_1) == 272, "");
struct s_142cd6e70_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[128];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd6e70_1) == 272, "");
#define s_142cd6680_35 class_14621d5c0
#define s_142cd6be0_35 class_14621d5c0
#define s_142cd6e70_35 class_14621d5c0

struct class_14635f870;
struct class_14635f920;
struct class_14635f9d0;
struct class_14659e650;
struct s_142cd6680_1;
struct s_140bf32c0_0;
struct s_140003fc0_0;
struct s_142cd6be0_1;
struct s_140003fc0_0;
struct s_142cd6e70_1;

extern const uint8_t g_14635f870[];
extern const uint8_t g_14635f920[];
extern uint64_t g_1469fa528;
extern uint64_t g_1469fa6f0;

void sub_142cd68b0(struct s_142cd68b0_0 *a1, struct s_142cd68b0_1 *a2, uint32_t a3, uint64_t a4);
struct class_14635f920 *sub_142cd6b70(void);
int8_t class_14635f920__vf1(uint64_t a1, uint32_t a2);
void *class_14635f920__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_14635f920__vf4(void);
void sub_142cd6dc0(struct s_142cd68b0_0 *a1, struct s_142cd6dc0_1 *a2, void *a3, uint32_t a4, uint64_t a5);
struct class_14635f870 *sub_142cd6e00(void);
int8_t class_14635f870__vf1(uint64_t a1, uint32_t a2);
void *class_14635f870__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_14635f870__vf4(void);
void *sub_142cd7000(struct s_142cd68b0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5);
uint64_t sub_142cd7030(struct s_142cd68b0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
