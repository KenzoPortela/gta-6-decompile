#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/141cb41e0.h"
#define s_1415ae860_32 s_1400016d0_33
#define s_1415ae860_33 s_1400016d0_33

#define FD_SLOTS_class_1465af680 FD_SLOTS_class_1465ae2f0
struct class_1465af680_vtbl { FD_SLOTS_class_1465af680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465af680_vtbl) == 304, "");
#define FD_FIELDS_class_1465af680 FD_FIELDS_class_1465ae2f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x410_32; \
            uint8_t _pad_0x414[8]; \
            uint32_t f0x41c_32; \
            uint8_t _pad_0x420[12]; \
            union { uint32_t f0x42c_32; float f0x42c_f32; }; \
            uint8_t _pad_0x430[36]; \
            uint32_t f0x454_32; \
            uint64_t f0x458_64;  \
            uint64_t f0x460_64;  \
            union { uint64_t f0x468_64; struct class_1465b2330 *f0x468_p; }; \
            union { uint64_t f0x470_64; struct class_1465b2330 *f0x470_p; }; \
            uint64_t f0x478_64;  \
            uint64_t f0x480_64;  \
            uint32_t f0x488_32; \
            uint32_t f0x48c_32; \
            uint32_t f0x490_32; \
            uint32_t f0x494_32; \
            uint8_t _pad_0x498[8]; \
            uint8_t f0x4a0_8; \
            uint8_t f0x4a1_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[120]; \
            uint64_t f0x488_64; \
        }; \
    };
struct class_1465af680 { union { struct class_1465af680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465af680 
#ifdef __cplusplus
int8_t vf23(); struct class_1465af680 * ctor(struct s_14595fc40_1 *a2); struct class_1465af680 * deleting_dtor(uint32_t a2); uint64_t vf27(void *a2, void *a3); uint64_t vf28(); void dtor(); void vf35(uint32_t a2); void vf36();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465af680) == 1186, "");
struct s_1415ae860_34 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[2];
    uint64_t f0x5c_64;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[23];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
    uint8_t _pad_0x96[2];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[3];
    uint32_t f0xb4_32;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[3];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint32_t f0xcc_32;
    uint8_t f0xd0_8;
    uint8_t f0xd1_8;
    uint8_t f0xd2_8;
    uint8_t _pad_0xd3[1];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[2];
    uint8_t f0xdb_8;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ae860_34) == 240, "");

struct class_1465af680;


#ifdef __cplusplus
}
#endif
