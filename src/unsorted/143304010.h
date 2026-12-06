#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143304090_1 s_141cce760_0
#define s_143304120_0 s_141cce760_0
#define s_143304480_32 s_140057970_32
#define s_143304480_34 s_140057970_32
#define s_141cce760_0 s_140123730_33

#define FD_SLOTS_class_1463f52b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f52b0_vtbl { FD_SLOTS_class_1463f52b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f52b0_vtbl) == 56, "");
#define FD_FIELDS_class_1463f52b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463f52b0 { union { struct class_1463f52b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f52b0 
#ifdef __cplusplus
int8_t vf5(); uint64_t vf1(struct s_143304480_0 *a2); uint64_t vf2(struct s_140123730_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f52b0) == 48, "");
struct s_143304480_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143304480_0) == 16, "");
struct s_143304480_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143304480_33) == 40, "");

struct class_1463f52b0;
struct class_1463f52f0;
struct s_140123730_33;
struct s_140123730_33;
struct s_143304480_0;

extern const uint8_t g_1463f52b0[];

void *sub_143304120(struct s_143304120_0 *a1, int32_t a2, int32_t a3);
uint64_t sub_143304480(struct s_143304480_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9);
void sub_143304910(uint64_t a1, struct class_1463f52b0 *a2);

#ifdef __cplusplus
}
#endif
