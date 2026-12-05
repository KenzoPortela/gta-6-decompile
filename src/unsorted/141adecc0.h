#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aded50_0 s_140163360_0
#define s_141adeea0_0 s_140163360_0
#define s_141adeea0_32 s_14004cb50_0
#define s_1406b9120_0 s_140163360_0

#define FD_SLOTS_class_1463a2130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a2130_vtbl { FD_SLOTS_class_1463a2130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2130_vtbl) == 24, "");
#define FD_FIELDS_class_1463a2130 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1463a2130 { union { struct class_1463a2130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2130 
#ifdef __cplusplus
struct class_1463a2130 * ctor(); void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2130) == 48, "");

struct class_1463a2130;
struct s_140163360_0;
struct s_140163360_0;
struct s_140163360_0;

void sub_141aded50(struct s_141aded50_0 *a1, void *a2, uint64_t a3);
void sub_141adeea0(struct s_141adeea0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
