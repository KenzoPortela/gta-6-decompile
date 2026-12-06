#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146353550 \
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
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40;
struct class_146353550_vtbl { FD_SLOTS_class_146353550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146353550_vtbl) == 328, "");
#define FD_FIELDS_class_146353550 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[96]; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[144]; \
            uint64_t f0x100_64; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[20]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[252]; \
            uint32_t f0x104_32; \
        }; \
    };
struct class_146353550 { union { struct class_146353550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146353550 
#ifdef __cplusplus
__regs_t sub_142cb9040(); struct class_146353550 * ctor(); struct class_146353550 * deleting_dtor(uint32_t a2); uint64_t sub_142cb90d0(); uint64_t vf10(); void * vf12(void *a2); void vf11();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146353550) == 288, "");

struct class_146353550;

extern const uint8_t g_146353550[];

struct class_146353550 *sub_142cb8ec0(void);
void sub_142cb8ef0(uint64_t a1, struct class_146353550 *a2);

#ifdef __cplusplus
}
#endif
