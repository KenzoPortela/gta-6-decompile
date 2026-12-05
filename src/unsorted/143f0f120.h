#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564af0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564af0_vtbl { FD_SLOTS_class_146564af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564af0_vtbl) == 32, "");
#define FD_FIELDS_class_146564af0 \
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
struct class_146564af0 { union { struct class_146564af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564af0 
#ifdef __cplusplus
struct class_146564af0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564af0) == 312, "");

struct class_146564af0;

extern const uint8_t g_146564af0[];
extern uint64_t g_149959138;
extern uint8_t g_149959140[];
extern uint32_t g_149959144;
extern uint64_t g_149959148;
extern uint8_t g_149959150[];
extern uint8_t g_1499591d0[];
extern uint32_t g_1499591d4;
extern uint64_t g_1499591d8;
extern uint8_t g_1499591e0[];
extern uint8_t g_149959260[];
extern uint32_t g_149959264;
extern uint64_t g_149959268;
extern uint8_t g_149959270[];

void sub_143f0f120(void);

#ifdef __cplusplus
}
#endif
