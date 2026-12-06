#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b4d8f0_32 s_141b4d8f0_16

#define FD_SLOTS_class_1461e0480 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461e0480_vtbl { FD_SLOTS_class_1461e0480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0480_vtbl) == 24, "");
#define FD_FIELDS_class_1461e0480 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[74099]; \
            uint64_t f0x12180_64; \
            uint64_t f0x12188_64;  \
            uint8_t f0x12190_8; \
            uint8_t _pad_0x12191[3]; \
            uint32_t f0x12194_32; \
            uint64_t f0x12198_64;  \
            uint8_t _pad_0x121a0[104]; \
            uint32_t f0x12208_32; \
            uint8_t f0x1220c_8; \
            uint8_t _pad_0x1220d[131]; \
            uint8_t f0x12290_8; \
            uint8_t _pad_0x12291[3]; \
            uint8_t f0x12294_8; \
            uint8_t f0x12295_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[74120]; \
            uint32_t f0x12190_32; \
            uint8_t _pad1_0x12194[252]; \
            uint32_t f0x12290_32; \
        }; \
    };
struct class_1461e0480 { union { struct class_1461e0480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461e0480 
#ifdef __cplusplus
struct class_1461e0480 * ctor(); struct class_1461e0480 * ctor_2(uint64_t a2); struct class_1461e0480 * deleting_dtor(uint32_t a2); void dtor(); void sub_141b4d8f0(uint32_t a2); void sub_1424751c0(); void sub_145836540(uint8_t a2); void sub_145eb21b0(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0480) == 74390, "");
struct s_141b4d8f0_16 {
    uint8_t _pad_0x0[74120];
    uint64_t f0x12188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4d8f0_16) == 74128, "");
#define s_141b4d8f0_0 class_1461e0480

struct class_1461e0480;

extern const uint8_t g_1461e0480[];


#ifdef __cplusplus
}
#endif
