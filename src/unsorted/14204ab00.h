#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204ab00_1 s_14002dec0_36
#define s_14204ab00_32 s_140001440_32
#define s_14204ab00_34 s_140002320_36
#define s_14204ab00_35 s_140173500_0
#define s_14204ab00_36 s_140002320_36

#define FD_SLOTS_class_146476c50 \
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
struct class_146476c50_vtbl { FD_SLOTS_class_146476c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476c50_vtbl) == 88, "");
#define FD_FIELDS_class_146476c50 \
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
struct class_146476c50 { union { struct class_146476c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476c50 
#ifdef __cplusplus
int8_t vf4(struct s_14002dec0_36 *a2); struct class_146476c50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476c50) == 48, "");
struct s_14204ab00_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4580];
    uint32_t f0x1250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204ab00_33) == 4692, "");

struct class_146476c50;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
