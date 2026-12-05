#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe7ab0_1 s_1404bed30_32
#define s_141fe7ab0_33 s_1405e8300_33
#define s_141fe7ab0_34 s_1400095e0_32
#define s_141fe7ab0_35 s_14001a900_38

#define FD_SLOTS_class_1463a34f0 \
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
struct class_1463a34f0_vtbl { FD_SLOTS_class_1463a34f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a34f0_vtbl) == 88, "");
#define FD_FIELDS_class_1463a34f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463a34f0 { union { struct class_1463a34f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a34f0 
#ifdef __cplusplus
int8_t vf4(struct s_1404bed30_32 *a2); struct class_1463a34f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a34f0) == 24, "");
struct s_141fe7ab0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe7ab0_32) == 24, "");

struct class_1463a34f0;
struct s_1404bed30_32;


#ifdef __cplusplus
}
#endif
