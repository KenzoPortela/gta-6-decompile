#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562140 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562140_vtbl { FD_SLOTS_class_146562140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562140_vtbl) == 32, "");
#define FD_FIELDS_class_146562140 \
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
struct class_146562140 { union { struct class_146562140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562140 
#ifdef __cplusplus
struct class_146562140 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562140) == 312, "");

struct class_146562140;

extern const uint8_t g_146562140[];
extern uint64_t g_14993f080;
extern uint8_t g_14993f088[];
extern uint32_t g_14993f08c;
extern uint64_t g_14993f090;
extern uint8_t g_14993f098[];
extern uint8_t g_14993f118[];
extern uint32_t g_14993f11c;
extern uint64_t g_14993f120;
extern uint8_t g_14993f128[];
extern uint8_t g_14993f1a8[];
extern uint32_t g_14993f1ac;
extern uint64_t g_14993f1b0;
extern uint8_t g_14993f1b8[];

void sub_143f20b90(void);

#ifdef __cplusplus
}
#endif
