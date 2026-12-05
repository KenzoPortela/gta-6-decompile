#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564690 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564690_vtbl { FD_SLOTS_class_146564690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564690_vtbl) == 32, "");
#define FD_FIELDS_class_146564690 \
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
struct class_146564690 { union { struct class_146564690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564690 
#ifdef __cplusplus
struct class_146564690 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564690) == 312, "");

struct class_146564690;

extern const uint8_t g_146564690[];
extern uint64_t g_149956690;
extern uint8_t g_149956698[];
extern uint32_t g_14995669c;
extern uint64_t g_1499566a0;
extern uint8_t g_1499566a8[];
extern uint8_t g_149956728[];
extern uint32_t g_14995672c;
extern uint64_t g_149956730;
extern uint8_t g_149956738[];
extern uint8_t g_1499567b8[];
extern uint32_t g_1499567bc;
extern uint64_t g_1499567c0;
extern uint8_t g_1499567c8[];

void sub_143f10980(void);

#ifdef __cplusplus
}
#endif
