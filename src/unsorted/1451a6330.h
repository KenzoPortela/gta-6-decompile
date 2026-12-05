#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a6400_32 s_140001550_32
#define s_1451a6400_33 s_140003fc0_33
#define s_1451a6400_34 s_140003a10_33
#define s_1451a6400_35 s_140003a10_33
#define s_1451a6400_36 s_140003a10_33
#define s_1451a6400_37 s_140003a10_33

#define FD_SLOTS_class_1461fee40 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_1461fee40_vtbl { FD_SLOTS_class_1461fee40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fee40_vtbl) == 24, "");
#define FD_FIELDS_class_1461fee40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[64]; \
            uint8_t f0x58_8; \
            uint8_t f0x59_8; \
            uint8_t f0x5a_8; \
            uint8_t _pad_0x5b[1]; \
            uint8_t f0x5c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[80]; \
            uint32_t f0x58_32; \
        }; \
    };
struct class_1461fee40 { union { struct class_1461fee40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fee40 
#ifdef __cplusplus
struct class_1461fee40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fee40) == 93, "");

struct class_1461fee40;
struct class_1465f9c10;

extern const uint8_t g_1461fee40[];
extern const uint8_t g_1465fa500[];


#ifdef __cplusplus
}
#endif
