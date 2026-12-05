#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564910 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564910_vtbl { FD_SLOTS_class_146564910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564910_vtbl) == 32, "");
#define FD_FIELDS_class_146564910 \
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
struct class_146564910 { union { struct class_146564910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564910 
#ifdef __cplusplus
struct class_146564910 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564910) == 312, "");

struct class_146564910;

extern const uint8_t g_146564910[];
extern uint64_t g_149957d88;
extern uint8_t g_149957d90[];
extern uint32_t g_149957d94;
extern uint64_t g_149957d98;
extern uint8_t g_149957da0[];
extern uint8_t g_149957e20[];
extern uint32_t g_149957e24;
extern uint64_t g_149957e28;
extern uint8_t g_149957e30[];
extern uint8_t g_149957eb0[];
extern uint32_t g_149957eb4;
extern uint64_t g_149957eb8;
extern uint8_t g_149957ec0[];

void sub_143f0fc00(void);

#ifdef __cplusplus
}
#endif
