#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340890 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146340890_vtbl { FD_SLOTS_class_146340890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340890_vtbl) == 40, "");
#define FD_FIELDS_class_146340890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146340890 { union { struct class_146340890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340890 
#ifdef __cplusplus
void vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340890) == 16, "");

struct class_146340890;

extern const uint8_t g_146340890[];

void sub_142bea690(uint64_t a1, struct class_146340890 *a2);

#ifdef __cplusplus
}
#endif
