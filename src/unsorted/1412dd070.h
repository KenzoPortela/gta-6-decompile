#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/141d1c110.h"
#define s_1412dd0d0_32 s_1400016d0_33
#define s_1412de310_32 s_1400016d0_33
#define s_1412dd4e0_0 s_1412dd470_32
#define s_1412dd580_32 s_14000b5b0_33
#define s_1412de310_33 s_1402f3050_36
#define s_1412de310_34 s_140127da0_36

#define FD_SLOTS_class_146659900 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146659900_vtbl { FD_SLOTS_class_146659900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146659900_vtbl) == 48, "");
#define FD_SLOTS_class_14665a2d0 FD_SLOTS_class_146659760
struct class_14665a2d0_vtbl { FD_SLOTS_class_14665a2d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665a2d0_vtbl) == 48, "");
#define FD_FIELDS_class_146659900 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[18]; \
            uint64_t f0x44_64; \
            uint16_t f0x4c_16; \
            uint8_t _pad_0x4e[2]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint8_t _pad_0x5a[18]; \
            uint64_t f0x6c_64; \
            uint16_t f0x74_16; \
            uint8_t _pad_0x76[2]; \
            uint64_t f0x78_64;  \
            uint16_t f0x80_16; \
            uint8_t _pad_0x82[18]; \
            uint64_t f0x94_64; \
            uint16_t f0x9c_16; \
            uint8_t _pad_0x9e[2]; \
            uint64_t f0xa0_64;  \
            uint16_t f0xa8_16; \
            uint8_t _pad_0xaa[18]; \
            uint64_t f0xbc_64; \
            uint16_t f0xc4_16; \
            uint8_t _pad_0xc6[42]; \
            uint64_t f0xf0_64; \
            uint16_t f0xf8_16; \
            uint8_t f0xfa_8; \
            uint8_t _pad_0xfb[3]; \
            uint16_t f0xfe_16; \
            uint8_t f0x100_8; \
            uint8_t _pad_0x101[7]; \
            uint64_t f0x108_64; \
            uint8_t _pad_0x110[32]; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[240]; \
            uint32_t f0xf8_32; \
            uint8_t _pad1_0xfc[52]; \
            uint64_t f0x130_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[242]; \
            uint32_t f0xfa_32; \
        }; \
    };
struct class_146659900 { union { struct class_146659900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146659900 
#ifdef __cplusplus
struct class_146659900 * ctor(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146659900) == 312, "");
#define FD_FIELDS_class_14665a2d0 FD_FIELDS_class_146659760 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0xc8_8; \
            uint8_t _pad_0xc9[3]; \
            uint8_t f0xcc_8; \
            uint8_t _pad_0xcd[11]; \
            uint64_t f0xd8_64; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[4]; \
            uint8_t f0xe8_8; \
            uint8_t _pad_0xe9[15]; \
            uint32_t f0xf8_32; \
            uint8_t f0xfc_8; \
            uint8_t _pad_0xfd[83]; \
            uint8_t f0x150_8; \
            uint8_t _pad_0x151[79]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0xc8_32; \
            uint8_t _pad1_0xcc[20]; \
            uint64_t f0xe0_64; \
        }; \
    };
struct class_14665a2d0 { union { struct class_14665a2d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14665a2d0 
#ifdef __cplusplus
struct class_14665a2d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14665a2d0) == 416, "");
struct s_1412dd470_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dd470_32) == 40, "");
struct s_1412dd6c0_1 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint32_t f0xfa_32;
    uint16_t f0xfe_16;
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dd6c0_1) == 257, "");
#define s_1412dd0d0_33 class_1463e5de0
#define s_1412dd0d0_0 class_146653a60
#define s_1412de310_0 class_146653a60
#define s_1412dd870_1 class_1466597a0
#define s_1412dd6c0_2 class_1466598c0
#define s_1412dd620_2 class_14665a2d0
#define s_1412dd870_0 class_14665a2d0
#define s_1412dd0d0_34 class_14667eb80

struct class_146653a60;
struct class_1466598c0;
struct class_1466598d0;
struct class_146659900;
struct s_140004b40_0;
struct s_1412dd470_32;
#define s_1412dd620_2 class_14665a2d0
struct class_14665a2d0;
#define s_1412dd870_0 class_14665a2d0
struct class_14665a2d0;
#define s_1412dd870_1 class_1466597a0
struct class_1466597a0;

extern const uint8_t g_146659490[];
extern const uint8_t g_14676b498[];
extern uint8_t g_149e39868[];

void sub_1412dd0c0(struct class_146653a60 *a1);
void sub_1412dd0d0(struct class_146653a60 *a1);
uint64_t sub_1412dd3d0(struct s_140004b40_0 *a1, uint32_t a2, uint8_t a3);
void sub_1412dd410(void *a1, uint32_t a2);
void sub_1412dd470(void *a1, int32_t a2);
void sub_1412dd4e0(struct s_1412dd4e0_0 *a1);
uint64_t sub_1412dd500(uint64_t a1, uint32_t a2);
uint64_t sub_1412dd550(uint64_t a1, uint32_t a2);
int32_t sub_1412dd620(struct s_140004b40_0 *a1, int32_t a2, struct s_1412dd620_2 *a3);
uint64_t sub_1412dd690(void *a1, uint32_t a2);
void sub_1412dd6c0(void *a1, struct class_1466598d0 *a2, struct class_1466598c0 *a3);
uint64_t sub_1412dd870(struct s_1412dd870_0 *a1, struct s_1412dd870_1 *a2);
int32_t sub_1412de2d0(void);
uint64_t sub_1412de2e0(void *a1, uint32_t a2);
void sub_1412de310(struct class_146653a60 *a1);

#ifdef __cplusplus
}
#endif
