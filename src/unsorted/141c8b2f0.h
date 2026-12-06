#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c8b7b0_0 s_141c8b2f0_32
#define s_141c8b2f0_33 s_14003bf10_33
#define s_141c8b7b0_32 s_140d8cef0_41

#define FD_SLOTS_class_146683590 \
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
    fn_t vf18;
struct class_146683590_vtbl { FD_SLOTS_class_146683590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683590_vtbl) == 152, "");
#define FD_FIELDS_class_146683590 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[3]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[4]; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_146683590 { union { struct class_146683590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683590 
#ifdef __cplusplus
int32_t vf18(uint32_t a2, float a3); uint128_t vf4(); uint64_t vf15(); void vf12(struct s_14003d350_38 *a2); void vf3(); void vf9(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683590) == 56, "");
struct s_141c8b2f0_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8b2f0_32) == 104, "");
#define s_141c8b720_32 class_146628a10
#define s_141c8b2f0_34 class_146683590

struct class_1466e57b0;
struct s_141c8b2f0_32;

extern const uint8_t g_146682e10[];
extern const uint8_t g_146682eb0[];
extern const uint8_t g_146682f50[];
extern const uint8_t g_146682ff0[];
extern const uint8_t g_146683090[];
extern const uint8_t g_146683130[];
extern const uint8_t g_1466831d0[];
extern const uint8_t g_146683270[];
extern const uint8_t g_146683310[];
extern const uint8_t g_1466833b0[];
extern const uint8_t g_146683450[];
extern const uint8_t g_1466834f0[];
extern const uint8_t g_146683590[];
extern const uint8_t g_146683630[];
extern uint64_t g_149e70c30;
extern uint64_t g_14aa4d490;

void *sub_141c8b720(void);
void sub_141c8b7b0(struct s_141c8b7b0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
