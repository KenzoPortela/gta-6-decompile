#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146385158 \
    fn_t vf0_deleting_dtor;
struct class_146385158_vtbl { FD_SLOTS_class_146385158 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385158_vtbl) == 8, "");
#define FD_SLOTS_class_1463851e0 \
    fn_t vf0_deleting_dtor;
struct class_1463851e0_vtbl { FD_SLOTS_class_1463851e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463851e0_vtbl) == 8, "");
#define FD_FIELDS_class_146385158 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[67520]; \
            uint16_t f0x107e0_16; \
            uint8_t _pad_0x107e2[22]; \
            uint32_t f0x107f8_32; \
            uint8_t _pad_0x107fc[20]; \
            uint32_t f0x10810_32; \
            uint8_t _pad_0x10814[4]; \
            uint64_t f0x10818_64; \
            uint64_t f0x10820_64;  \
            uint64_t f0x10828_64; \
            uint8_t _pad_0x10830[16]; \
            uint64_t f0x10840_64; \
            uint8_t _pad_0x10848[6152]; \
            uint64_t f0x12050_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_146385158 { union { struct class_146385158_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385158 
#ifdef __cplusplus
struct class_146385158 * ctor(); struct class_146385158 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385158) == 73816, "");
#define FD_FIELDS_class_1463851e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[79976]; \
            uint64_t f0x13870_64; \
            uint8_t _pad_0x13878[92680]; \
            uint16_t f0x2a280_16; \
            uint8_t _pad_0x2a282[22]; \
            uint32_t f0x2a298_32; \
            uint8_t _pad_0x2a29c[4]; \
            uint64_t f0x2a2a0_64;  \
            uint64_t f0x2a2a8_64; \
            uint32_t f0x2a2b0_32; \
            uint8_t _pad_0x2a2b4[4]; \
            uint32_t f0x2a2b8_32; \
            uint8_t _pad_0x2a2bc[4]; \
            uint64_t f0x2a2c0_64;  \
            uint8_t _pad_0x2a2c8[440]; \
            uint32_t f0x2a480_32; \
            uint8_t _pad_0x2a484[28]; \
            uint32_t f0x2a4a0_32; \
            uint8_t _pad_0x2a4a4[16]; \
            uint64_t f0x2a4b4_64; \
            uint64_t f0x2a4bc_64; \
            uint8_t _pad_0x2a4c4[12]; \
            uint64_t f0x2a4d0_64;  \
            uint8_t _pad_0x2a4d8[24]; \
            uint32_t f0x2a4f0_32; \
            uint32_t f0x2a4f4_32; \
            uint8_t _pad_0x2a4f8[968]; \
            uint64_t f0x2a8c0_64; \
            uint8_t _pad_0x2a8c8[24]; \
            uint32_t f0x2a8e0_32; \
            uint8_t _pad_0x2a8e4[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[172709]; \
            uint64_t f0x2a2ad_64; \
            uint8_t _pad1_0x2a2b5[571]; \
            uint64_t f0x2a4f0_64; \
        }; \
    };
struct class_1463851e0 { union { struct class_1463851e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463851e0 
#ifdef __cplusplus
struct class_1463851e0 * ctor(); struct class_1463851e0 * deleting_dtor(uint32_t a2); void dtor(); void sub_141b35aa0(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463851e0) == 174320, "");

struct class_146385158;
struct class_1463851e0;

extern const uint8_t g_146385158[];
extern const uint8_t g_1463851e0[];
extern const uint8_t g_146385ec8[];


#ifdef __cplusplus
}
#endif
