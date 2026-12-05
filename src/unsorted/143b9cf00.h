#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b9cf00_32 s_140001550_32
#define s_143b9cf00_33 s_140003a10_33
#define s_143b9cf00_34 s_140003fc0_33

#define FD_SLOTS_class_146534330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146534330_vtbl { FD_SLOTS_class_146534330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534330_vtbl) == 56, "");
#define FD_FIELDS_class_146534330 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146534330 { union { struct class_146534330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534330 
#ifdef __cplusplus
int8_t vf4(struct s_140032520_53 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534330) == 24, "");

struct class_146534330;

extern const uint8_t g_146534330[];

void sub_143b9cf00(uint64_t a1, struct class_146534330 *a2);

#ifdef __cplusplus
}
#endif
