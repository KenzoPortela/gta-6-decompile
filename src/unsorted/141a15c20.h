#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a15c20_1 s_14002dec0_36
#define s_141a15c20_32 s_140001440_32
#define s_141a15c20_34 s_1401b6170_1

#define FD_SLOTS_class_146476ef0 \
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
struct class_146476ef0_vtbl { FD_SLOTS_class_146476ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476ef0_vtbl) == 88, "");
#define FD_FIELDS_class_146476ef0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146476ef0 { union { struct class_146476ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476ef0 
#ifdef __cplusplus
int8_t vf4(struct s_14002dec0_36 *a2); struct class_146476ef0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476ef0) == 24, "");
struct s_141a15c20_33 {
    uint8_t _pad_0x0[4688];
    uint32_t f0x1250_32;
    uint8_t _pad_0x1254[8];
    uint32_t f0x125c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a15c20_33) == 4704, "");

struct class_146476ef0;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
