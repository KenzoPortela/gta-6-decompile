#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141816850_32 s_14003d350_38

#define FD_SLOTS_class_146476270 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146476270_vtbl { FD_SLOTS_class_146476270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476270_vtbl) == 72, "");
#define FD_FIELDS_class_146476270 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146476270 { union { struct class_146476270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476270 
#ifdef __cplusplus
struct class_146476270 * ctor(); uint64_t vf1(struct s_141816850_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476270) == 32, "");
struct s_141816850_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141816850_1) == 24, "");
#define s_141816850_33 class_146628a10

struct class_146476270;
struct class_1464765b0;
struct s_141816850_1;

extern const uint8_t g_1464765b0[];


#ifdef __cplusplus
}
#endif
