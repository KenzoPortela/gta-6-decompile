#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141500aa0_32 s_1400016d0_33
#define s_141500aa0_1 s_14000a5e0_0
#define s_141500aa0_33 s_140127da0_36

#define FD_SLOTS_class_14633ee60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633ee60_vtbl { FD_SLOTS_class_14633ee60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ee60_vtbl) == 40, "");
#define FD_FIELDS_class_14633ee60 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t f0xd_8; \
            uint8_t _pad_0xe[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint16_t f0xc_16; \
        }; \
    };
struct class_14633ee60 { union { struct class_14633ee60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ee60 
#ifdef __cplusplus
struct class_14633ee60 * ctor(); void vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ee60) == 16, "");

struct class_14633ee60;
struct s_14000a5e0_0;


#ifdef __cplusplus
}
#endif
