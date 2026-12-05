#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d2d240_32 s_140007b80_0
#define s_141d2d240_34 s_140007b80_0

#define FD_SLOTS_class_14654cc00 \
    fn_t vf0; \
    fn_t vf1;
struct class_14654cc00_vtbl { FD_SLOTS_class_14654cc00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654cc00_vtbl) == 16, "");
#define FD_FIELDS_class_14654cc00 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32;
struct class_14654cc00 { union { struct class_14654cc00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654cc00 
#ifdef __cplusplus
struct class_14654cc00 * ctor(struct s_140001830_35 *a2, uint32_t a3); uint64_t sub_141d2d240();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654cc00) == 36, "");
struct s_141d2d240_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2d240_33) == 24, "");
struct s_141d2d240_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2d240_35) == 24, "");

struct class_14654cc00;

extern const uint8_t g_14654cc00[];
extern uint64_t g_149891c00;
extern uint64_t g_149891c20;
extern uint8_t g_149891c28;
extern uint32_t g_149891c2c;
extern uint8_t g_149891c30[];
extern uint64_t g_149891c40;
extern uint64_t g_149891c48;
extern uint8_t g_149891c50[];
extern uint64_t g_149891c60;
extern uint64_t g_149891c68;


#ifdef __cplusplus
}
#endif
