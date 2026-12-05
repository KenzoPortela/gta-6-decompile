#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14006b940.h"

#define FD_SLOTS_class_1461d82e0 FD_SLOTS_class_1461d2110
struct class_1461d82e0_vtbl { FD_SLOTS_class_1461d82e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d82e0_vtbl) == 288, "");
#define FD_FIELDS_class_1461d82e0 FD_FIELDS_class_1461d2110 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x410[104]; \
            uint32_t f0x478_32; \
            uint32_t f0x47c_32; \
            uint64_t f0x480_64;  \
            uint8_t _pad_0x488[176]; \
            uint32_t f0x538_32; \
            uint32_t f0x53c_32; \
            uint64_t f0x540_64;  \
            uint8_t _pad_0x548[176]; \
            uint32_t f0x5f8_32; \
            uint32_t f0x5fc_32; \
            uint64_t f0x600_64;  \
            uint8_t _pad_0x608[176]; \
            uint32_t f0x6b8_32; \
            uint32_t f0x6bc_32; \
            uint64_t f0x6c0_64;  \
            uint8_t _pad_0x6c8[176]; \
            uint32_t f0x778_32; \
            uint32_t f0x77c_32; \
            uint64_t f0x780_64;  \
            uint8_t _pad_0x788[176]; \
            uint32_t f0x838_32; \
            uint32_t f0x83c_32; \
            uint64_t f0x840_64;  \
            uint8_t _pad_0x848[176]; \
            uint32_t f0x8f8_32; \
            uint32_t f0x8fc_32; \
            uint64_t f0x900_64;  \
            uint8_t _pad_0x908[176]; \
            uint32_t f0x9b8_32; \
            uint32_t f0x9bc_32; \
            uint64_t f0x9c0_64;  \
            uint8_t _pad_0x9c8[176]; \
            uint32_t f0xa78_32; \
            uint32_t f0xa7c_32; \
            uint64_t f0xa80_64;  \
            uint8_t _pad_0xa88[176]; \
            uint32_t f0xb38_32; \
            uint32_t f0xb3c_32; \
            uint64_t f0xb40_64;  \
            uint8_t _pad_0xb48[176]; \
            uint32_t f0xbf8_32; \
            uint32_t f0xbfc_32; \
            uint64_t f0xc00_64;  \
            uint8_t _pad_0xc08[104]; \
            uint32_t f0xc70_32; \
            uint8_t _pad_0xc74[52]; \
            uint64_t f0xca8_64; \
            uint64_t f0xcb0_64; \
            uint32_t f0xcb8_32; \
            uint16_t f0xcbc_16; \
            uint8_t f0xcbe_8; \
            uint8_t _pad_0xcbf[1]; \
            uint32_t f0xcc0_32; \
            uint16_t f0xcc4_16; \
            uint8_t f0xcc6_8; \
            uint8_t _pad_0xcc7[1]; \
            uint32_t f0xcc8_32; \
            uint32_t f0xccc_32; \
            uint64_t f0xcd0_64;  \
            uint8_t _pad_0xcd8[48]; \
            uint64_t f0xd08_64; \
            uint16_t f0xd10_16; \
            uint8_t _pad_0xd12[6]; \
            uint32_t f0xd18_32; \
            uint32_t f0xd1c_32; \
            union { uint32_t f0xd20_32; float f0xd20_f32; }; \
            union { uint32_t f0xd24_32; float f0xd24_f32; }; \
            uint32_t f0xd28_32; \
            uint64_t f0xd2c_64; \
            uint8_t f0xd34_8; \
            uint8_t f0xd35_8; \
            uint8_t _pad_0xd36[10]; \
            uint8_t f0xd40_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[2232]; \
            uint64_t f0xcc8_64; \
            uint8_t _pad1_0xcd0[72]; \
            uint64_t f0xd18_64; \
            uint8_t _pad1_0xd20[4]; \
            uint64_t f0xd24_64; \
        }; \
    };
struct class_1461d82e0 { union { struct class_1461d82e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d82e0 
#ifdef __cplusplus
struct class_1461d82e0 * ctor(uint64_t a2); struct class_1461d82e0 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); void vf2(); void vf29(); void vf31(); void vf33(); void vf34(struct s_1401279b0_32 *a2, struct s_14501fd90_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d82e0) == 3393, "");
struct s_142452950_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[22];
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142452950_32) == 94, "");
#define s_142452860_32 class_146628a10
#define s_142452ae0_32 class_146628a10

struct class_1461d82e0;

extern const uint8_t g_1461d82e0[];

uint64_t class_1461df120__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_142452920(void);
void class_1461df120__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
