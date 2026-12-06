#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2410 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466a2410_vtbl { FD_SLOTS_class_1466a2410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2410_vtbl) == 32, "");
#define FD_FIELDS_class_1466a2410 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[7]; \
            uint8_t f0x1f_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1466a2410 { union { struct class_1466a2410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2410 
#ifdef __cplusplus
struct class_1466a2410 * deleting_dtor(uint32_t a2); void vf2(struct s_1407f0a60_35 *a2, struct s_1411b26d0_32 *a3, struct s_140004ce0_1 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2410) == 32, "");

struct class_1466a2410;

extern const uint8_t g_1466a2410[];

struct class_1466a2410 *sub_1449418c0(void);
void sub_144941910(uint64_t a1, struct class_1466a2410 *a2);

#ifdef __cplusplus
}
#endif
