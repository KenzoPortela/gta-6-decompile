#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465647f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465647f0_vtbl { FD_SLOTS_class_1465647f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465647f0_vtbl) == 32, "");
#define FD_FIELDS_class_1465647f0 \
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
struct class_1465647f0 { union { struct class_1465647f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465647f0 
#ifdef __cplusplus
struct class_1465647f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465647f0) == 312, "");

struct class_1465647f0;

extern const uint8_t g_1465647f0[];
extern uint64_t g_1499573b0;
extern uint8_t g_1499573b8[];
extern uint32_t g_1499573bc;
extern uint64_t g_1499573c0;
extern uint8_t g_1499573c8[];
extern uint8_t g_149957448[];
extern uint32_t g_14995744c;
extern uint64_t g_149957450;
extern uint8_t g_149957458[];
extern uint8_t g_1499574d8[];
extern uint32_t g_1499574dc;
extern uint64_t g_1499574e0;
extern uint8_t g_1499574e8[];

void sub_143f10170(void);

#ifdef __cplusplus
}
#endif
