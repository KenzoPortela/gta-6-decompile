#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204aee0_32 s_140001440_32
#define s_14204aee0_34 s_140001440_34

#define FD_SLOTS_class_146476d10 \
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
    fn_t vf10;
struct class_146476d10_vtbl { FD_SLOTS_class_146476d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476d10_vtbl) == 88, "");
#define FD_FIELDS_class_146476d10 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[19]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_146476d10 { union { struct class_146476d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476d10 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146476d10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476d10) == 48, "");
struct s_14204aee0_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4584];
    uint32_t f0x1254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204aee0_33) == 4696, "");

struct class_146476d10;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
