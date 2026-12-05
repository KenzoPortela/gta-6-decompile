#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc5010_1 s_14001a900_38

#define FD_SLOTS_class_146381260 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146381260_vtbl { FD_SLOTS_class_146381260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146381260_vtbl) == 64, "");
#define FD_FIELDS_class_146381260 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[32]; \
    union { uint32_t f0x30_32; float f0x30_f32; };
struct class_146381260 { union { struct class_146381260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146381260 
#ifdef __cplusplus
int32_t vf5(struct s_14001a900_38 *a2); int8_t vf3(struct s_14001a900_38 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146381260) == 52, "");

struct class_146381260;
struct s_14001a900_38;


#ifdef __cplusplus
}
#endif
