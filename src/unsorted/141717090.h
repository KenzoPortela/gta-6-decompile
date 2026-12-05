#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f1c90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463f1c90_vtbl { FD_SLOTS_class_1463f1c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1c90_vtbl) == 24, "");
#define FD_SLOTS_class_1463f1cb0 FD_SLOTS_class_1463f1c90
struct class_1463f1cb0_vtbl { FD_SLOTS_class_1463f1cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1cb0_vtbl) == 24, "");
#define FD_FIELDS_class_1463f1c90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1463f1c90 { union { struct class_1463f1c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1c90 
#ifdef __cplusplus
struct class_1463f1c90 * deleting_dtor(uint32_t a2); void dtor(); void sub_143304f50(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1c90) == 24, "");
#define FD_FIELDS_class_1463f1cb0 FD_FIELDS_class_1463f1c90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[8]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1463f1cb0 { union { struct class_1463f1cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1cb0 
#ifdef __cplusplus
struct class_1463f1cb0 * deleting_dtor(uint32_t a2); void dtor(); void vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1cb0) == 40, "");

struct class_1463f1cb0;

extern const uint8_t g_1463f1cb0[];


#ifdef __cplusplus
}
#endif
