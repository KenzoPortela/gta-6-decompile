#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b8eb0_32 s_140001440_32
#define s_1420b8eb0_35 s_140007210_32

#define FD_SLOTS_class_1465b79b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b79b0_vtbl { FD_SLOTS_class_1465b79b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b79b0_vtbl) == 72, "");
#define FD_FIELDS_class_1465b79b0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_14664fb30 *f0x8_p; }; \
            uint8_t _pad_0x10[64]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t f0x58_8; \
            uint8_t f0x59_8; \
            uint8_t _pad_0x5a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[72]; \
            uint64_t f0x50_64; \
            uint16_t f0x58_16; \
        }; \
    };
struct class_1465b79b0 { union { struct class_1465b79b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b79b0 
#ifdef __cplusplus
int32_t vf5(); struct class_1465b79b0 * ctor(struct class_14664fb30 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b79b0) == 96, "");
struct s_1420b8eb0_33 {
    uint8_t _pad_0x0[3051];
    uint8_t f0xbeb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b8eb0_33) == 3052, "");
struct s_1420b8eb0_34 {
    uint8_t _pad_0x0[3052];
    uint8_t f0xbec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b8eb0_34) == 3053, "");

struct class_1465b79b0;


#ifdef __cplusplus
}
#endif
