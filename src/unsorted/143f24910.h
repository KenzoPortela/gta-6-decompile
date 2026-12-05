#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561920 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561920_vtbl { FD_SLOTS_class_146561920 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561920_vtbl) == 32, "");
#define FD_FIELDS_class_146561920 \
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
struct class_146561920 { union { struct class_146561920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561920 
#ifdef __cplusplus
struct class_146561920 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561920) == 312, "");

struct class_146561920;

extern const uint8_t g_146561920[];
extern uint8_t g_14993a510[];
extern uint32_t g_14993a514;
extern uint64_t g_14993a518;
extern uint8_t g_14993a520[];
extern uint8_t g_14993a5a0[];
extern uint32_t g_14993a5a4;
extern uint64_t g_14993a5a8;
extern uint8_t g_14993a5b0[];
extern uint8_t g_14993a630[];
extern uint32_t g_14993a634;
extern uint64_t g_14993a638;
extern uint8_t g_14993a640[];

void sub_143f24910(void);

#ifdef __cplusplus
}
#endif
