#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ecaa0 \
    fn_t vf0_deleting_dtor; \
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
struct class_1464ecaa0_vtbl { FD_SLOTS_class_1464ecaa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecaa0_vtbl) == 104, "");
#define FD_FIELDS_class_1464ecaa0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t f0x2a_8; \
            uint8_t _pad_0x2b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint64_t f0x1c_64; \
        }; \
    };
struct class_1464ecaa0 { union { struct class_1464ecaa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ecaa0 
#ifdef __cplusplus
int32_t vf6(struct s_14004dc20_0 *a2, void *a3); struct class_1464ecaa0 * ctor(); struct class_1464ecaa0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecaa0) == 48, "");

struct class_1464ecaa0;

struct class_1464ecaa0 *sub_1437315b0(void);

#ifdef __cplusplus
}
#endif
