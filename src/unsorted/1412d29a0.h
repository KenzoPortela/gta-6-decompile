#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d29a0_1 s_140096f50_37
#define s_1412d29a0_32 s_140004ce0_1

#define FD_SLOTS_class_1464f1c50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464f1c50_vtbl { FD_SLOTS_class_1464f1c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f1c50_vtbl) == 24, "");
#define FD_FIELDS_class_1464f1c50 \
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
struct class_1464f1c50 { union { struct class_1464f1c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f1c50 
#ifdef __cplusplus
int32_t vf1(struct s_140096f50_37 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f1c50) == 24, "");

struct class_1464f1c50;
struct s_140096f50_37;


#ifdef __cplusplus
}
#endif
