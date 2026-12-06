#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146623300 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5_deleting_dtor;
struct class_146623300_vtbl { FD_SLOTS_class_146623300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146623300_vtbl) == 48, "");
#define FD_SLOTS_class_146623330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5_deleting_dtor;
struct class_146623330_vtbl { FD_SLOTS_class_146623330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146623330_vtbl) == 48, "");
#define FD_FIELDS_class_146623300 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7];
struct class_146623300 { union { struct class_146623300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146623300 
#ifdef __cplusplus
int32_t sub_1444a93e0(void *a2, uint64_t a3); int32_t vf2(uint64_t a2); int32_t vf3(uint64_t a2, uint32_t a3, void *a4); struct class_146623300 * ctor(uint16_t a2); struct class_146623300 * deleting_dtor(uint32_t a2); void vf1(void *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146623300) == 80, "");
#define FD_FIELDS_class_146623330 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[5]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[6]; \
            uint16_t f0x28_16; \
            uint8_t _pad_0x2a[5]; \
            uint8_t f0x2f_8; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[19]; \
            uint8_t f0x3f_8; \
        }; \
    };
struct class_146623330 { union { struct class_146623330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146623330 
#ifdef __cplusplus
struct class_146623330 * ctor(uint16_t a2); struct class_146623330 * deleting_dtor(uint32_t a2); uint64_t vf0(void *a2, uint64_t a3); uint64_t vf1(void *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5); uint64_t vf4(void *a2, uint64_t a3); void dtor(); void sub_1444a85f0(); void vf2(uint64_t a2); void vf3(uint64_t a2, uint32_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146623330) == 64, "");

extern const uint8_t g_146623330[];
extern const uint8_t g_146623360[];

uint64_t sub_14448cf80(uint16_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
