#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141642480_32 s_1400019e0_34
#define s_141642480_33 s_1400019e0_34
#define s_141642480_34 s_1400019e0_34

#define FD_SLOTS_class_1461f6018 \
    fn_t vf0;
struct class_1461f6018_vtbl { FD_SLOTS_class_1461f6018 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6018_vtbl) == 8, "");
#define FD_FIELDS_class_1461f6018 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[20]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[20]; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[20]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[20]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[23]; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[23]; \
            uint8_t f0xb8_8; \
            uint8_t _pad_0xb9[7]; \
            uint8_t f0xc0_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[16]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[16]; \
            uint64_t f0x70_64; \
        }; \
    };
struct class_1461f6018 { union { struct class_1461f6018_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f6018 
#ifdef __cplusplus
struct class_1461f6018 * ctor(uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6018) == 193, "");
struct s_141642440_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[16];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[23];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[23];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642440_1) == 185, "");

struct class_1461f6018;
struct s_141642440_1;
struct s_14167eb70_0;

extern const uint8_t g_1461f6018[];

void sub_141642390(struct s_14167eb70_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint16_t a5, uint16_t a6, uint64_t a7);
struct class_1461f6018 *sub_141642410(struct class_1461f6018 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
void sub_141642440(struct s_14167eb70_0 *a1, struct s_141642440_1 *a2);

#ifdef __cplusplus
}
#endif
