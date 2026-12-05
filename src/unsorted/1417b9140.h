#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b9140_32 s_140163360_0
#define s_1417b9140_1 s_1404bed30_32

#define FD_SLOTS_class_1463a3610 \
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
    fn_t vf10;
struct class_1463a3610_vtbl { FD_SLOTS_class_1463a3610 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3610_vtbl) == 88, "");
#define FD_FIELDS_class_1463a3610 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t _pad_0x1b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[15]; \
            uint32_t f0x17_32; \
        }; \
    };
struct class_1463a3610 { union { struct class_1463a3610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3610 
#ifdef __cplusplus
int8_t vf4(struct s_1404bed30_32 *a2); struct class_1463a3610 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3610) == 32, "");

struct class_1463a3610;
struct s_1404bed30_32;


#ifdef __cplusplus
}
#endif
