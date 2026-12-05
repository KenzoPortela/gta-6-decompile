#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14156c1c0_1 s_140032130_34
#define s_14156c240_32 s_14005bce0_43

#define FD_SLOTS_class_1461e0738 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461e0738_vtbl { FD_SLOTS_class_1461e0738 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0738_vtbl) == 16, "");
#define FD_FIELDS_class_1461e0738 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_1461e0738 { union { struct class_1461e0738_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461e0738 
#ifdef __cplusplus
struct class_1461e0738 * ctor(struct s_140032130_34 *a2); void sub_14156c230(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0738) == 24, "");
struct s_14156c240_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156c240_0) == 65, "");
#define s_14156c230_0 class_1461e0738

struct class_1461e0738;
struct s_140032130_34;
struct s_14156c240_0;

extern const uint8_t g_1461e0738[];
extern uint64_t g_1475e7c18;

struct class_1461e0738 *sub_14156c190(struct s_14156c1c0_1 *a1);
void sub_14156c220(struct s_14156c240_0 *a1, void *a2, uint64_t a3, uint64_t a4);
void sub_14156c240(struct s_14156c240_0 *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
