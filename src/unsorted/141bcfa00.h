#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bcfca0_0 s_140c8d450_0
#define s_141bcfa00_32 s_1400535c0_34
#define s_141b94d20_1 s_140c8d450_0

#define FD_SLOTS_class_1464eeb30 \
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
    fn_t vf12;
struct class_1464eeb30_vtbl { FD_SLOTS_class_1464eeb30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464eeb30_vtbl) == 104, "");
#define FD_FIELDS_class_1464eeb30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[16]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[16]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1464eeb30 { union { struct class_1464eeb30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464eeb30 
#ifdef __cplusplus
int32_t vf6(struct s_141bcfa00_1 *a2, uint64_t a3); struct class_1464eeb30 * ctor(); struct class_1464eeb30 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464eeb30) == 80, "");
struct s_141bcfa00_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bcfa00_1) == 88, "");

struct class_1464eeb30;
struct s_140c8d450_0;
struct s_141bcfa00_1;
struct s_140c8d450_0;

extern uint8_t g_1499783a0[];

void sub_141bcfca0(struct s_141bcfca0_0 *a1);
void sub_141bcfce0(struct s_141b94d20_1 *a1);

#ifdef __cplusplus
}
#endif
