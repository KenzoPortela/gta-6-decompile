#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154f750_32 s_1400535c0_34

#define FD_SLOTS_class_1464eeac0 \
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
    fn_t vf12;
struct class_1464eeac0_vtbl { FD_SLOTS_class_1464eeac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464eeac0_vtbl) == 104, "");
#define FD_FIELDS_class_1464eeac0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[16]; \
            uint64_t f0x40_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1464eeac0 { union { struct class_1464eeac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464eeac0 
#ifdef __cplusplus
int8_t vf6(struct s_14154f750_1 *a2, void *a3); struct class_1464eeac0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464eeac0) == 72, "");
struct s_14154f750_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f750_1) == 88, "");

struct class_1464eeac0;
struct s_14154f750_1;


#ifdef __cplusplus
}
#endif
