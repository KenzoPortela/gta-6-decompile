#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a4cf00_1 s_140231120_60
#define s_141a4d070_0 s_140598160_0

#define FD_SLOTS_class_146316510 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146316510_vtbl { FD_SLOTS_class_146316510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316510_vtbl) == 40, "");
#define FD_SLOTS_class_14631a0a0 \
    fn_t vf0; \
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
struct class_14631a0a0_vtbl { FD_SLOTS_class_14631a0a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a0a0_vtbl) == 176, "");
#define FD_FIELDS_class_146316510 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint16_t f0x14_16; \
    uint8_t f0x16_8; \
    uint8_t _pad_0x17[1];
struct class_146316510 { union { struct class_146316510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146316510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316510) == 24, "");
#define FD_FIELDS_class_14631a0a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14631a0a0 { union { struct class_14631a0a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a0a0 
#ifdef __cplusplus
int32_t vf14(struct s_141d73640_1 *a2); int32_t vf9(struct s_140545f50_0 *a2); uint64_t vf8(struct s_140231120_60 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a0a0) == 24, "");
struct s_141a4d0e0_0 {
    uint8_t _pad_0x0[584];
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4d0e0_0) == 600, "");
struct s_141a4d160_0 {
    uint8_t _pad_0x0[1296];
    uint32_t f0x510_32;
    uint32_t f0x514_32;
    uint64_t f0x518_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4d160_0) == 1312, "");

struct class_146316510;
struct class_14631a0a0;
struct s_140231120_60;
struct s_140598160_0;
struct s_141a4d0e0_0;
struct s_141a4d160_0;

extern const uint8_t g_146316510[];
extern uint32_t g_146970788;
extern uint64_t g_14999abc0;

void sub_141a4d060(void *a1);
uint64_t sub_141a4d070(struct s_141a4d070_0 *a1, void *a2);
void sub_141a4d0e0(struct s_141a4d0e0_0 *a1, void *a2);
uint64_t sub_141a4d160(struct s_141a4d160_0 *a1, struct class_146316510 *a2);

#ifdef __cplusplus
}
#endif
