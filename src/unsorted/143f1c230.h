#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562b60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562b60_vtbl { FD_SLOTS_class_146562b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562b60_vtbl) == 32, "");
#define FD_FIELDS_class_146562b60 \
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
struct class_146562b60 { union { struct class_146562b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562b60 
#ifdef __cplusplus
struct class_146562b60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562b60) == 312, "");

struct class_146562b60;

extern const uint8_t g_146562b60[];
extern uint64_t g_149945638;
extern uint8_t g_149945640[];
extern uint32_t g_149945644;
extern uint64_t g_149945648;
extern uint8_t g_149945650[];
extern uint8_t g_1499456d0[];
extern uint32_t g_1499456d4;
extern uint64_t g_1499456d8;
extern uint8_t g_1499456e0[];
extern uint8_t g_149945760[];
extern uint32_t g_149945764;
extern uint64_t g_149945768;
extern uint8_t g_149945770[];

void sub_143f1c230(void);

#ifdef __cplusplus
}
#endif
