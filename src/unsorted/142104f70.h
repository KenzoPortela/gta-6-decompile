#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466423c0 \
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
struct class_1466423c0_vtbl { FD_SLOTS_class_1466423c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466423c0_vtbl) == 88, "");
#define FD_FIELDS_class_1466423c0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466423c0 { union { struct class_1466423c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466423c0 
#ifdef __cplusplus
int8_t vf4(); struct class_1466423c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466423c0) == 24, "");
struct s_142104f70_32 {
    uint8_t _pad_0x0[2960];
    uint32_t f0xb90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142104f70_32) == 2964, "");
struct s_142104f70_33 {
    uint8_t _pad_0x0[2958];
    uint8_t f0xb8e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142104f70_33) == 2959, "");

struct class_1466423c0;


#ifdef __cplusplus
}
#endif
