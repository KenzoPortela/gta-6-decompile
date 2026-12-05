#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566260 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566260_vtbl { FD_SLOTS_class_146566260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566260_vtbl) == 32, "");
#define FD_FIELDS_class_146566260 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[128]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[128]; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64;
struct class_146566260 { union { struct class_146566260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566260 
#ifdef __cplusplus
struct class_146566260 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566260) == 312, "");

struct class_146566260;

extern const uint8_t g_146566260[];
extern uint64_t g_14996a4d8;
extern uint8_t g_14996a4e0[];
extern uint32_t g_14996a4e4;
extern uint64_t g_14996a4e8;
extern uint8_t g_14996a4f0[];
extern uint8_t g_14996a570[];
extern uint32_t g_14996a574;
extern uint64_t g_14996a578;
extern uint8_t g_14996a580[];
extern uint8_t g_14996a600[];
extern uint32_t g_14996a604;
extern uint64_t g_14996a608;
extern uint8_t g_14996a610[];

void sub_143f04210(void);

#ifdef __cplusplus
}
#endif
