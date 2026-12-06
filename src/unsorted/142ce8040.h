#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634ddf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_14634ddf0_vtbl { FD_SLOTS_class_14634ddf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ddf0_vtbl) == 176, "");
#define FD_FIELDS_class_14634ddf0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14634ddf0 { union { struct class_14634ddf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ddf0 
#ifdef __cplusplus
int32_t vf10(); int32_t vf16(); struct class_14634ddf0 * ctor(); struct class_14634ddf0 * deleting_dtor(uint32_t a2); uint64_t vf12(); uint64_t vf14(); uint64_t vf19(struct s_140afadc0_1 *a2); uint64_t vf20(); void dtor(); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634ddf0) == 24, "");

struct class_14634ddf0;

struct class_14634ddf0 *sub_142ce8040(void);

#ifdef __cplusplus
}
#endif
