#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566060 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566060_vtbl { FD_SLOTS_class_146566060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566060_vtbl) == 32, "");
#define FD_FIELDS_class_146566060 \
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
struct class_146566060 { union { struct class_146566060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566060 
#ifdef __cplusplus
struct class_146566060 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566060) == 312, "");

struct class_146566060;

extern const uint8_t g_146566060[];
extern uint64_t g_149968a98;
extern uint8_t g_149968aa0[];
extern uint32_t g_149968aa4;
extern uint64_t g_149968aa8;
extern uint8_t g_149968ab0[];
extern uint8_t g_149968b30[];
extern uint32_t g_149968b34;
extern uint64_t g_149968b38;
extern uint8_t g_149968b40[];
extern uint8_t g_149968bc0[];
extern uint32_t g_149968bc4;
extern uint64_t g_149968bc8;
extern uint8_t g_149968bd0[];

void sub_143f05290(void);

#ifdef __cplusplus
}
#endif
