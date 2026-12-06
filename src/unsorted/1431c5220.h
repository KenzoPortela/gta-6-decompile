#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5440 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463d5440_vtbl { FD_SLOTS_class_1463d5440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5440_vtbl) == 48, "");
#define FD_FIELDS_class_1463d5440 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_1463d5440 { union { struct class_1463d5440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5440 
#ifdef __cplusplus
struct class_1463d5440 * ctor(); struct class_1463d5440 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5440) == 48, "");

struct class_1463d5440;
struct class_14659e650;

extern const uint8_t g_1463d5440[];
extern uint64_t g_146ac9b30;

struct class_1463d5440 *sub_1431c5220(void);
void sub_1431c5250(uint64_t a1, struct class_1463d5440 *a2);
int8_t class_1463d5440__vf2(uint64_t a1, uint32_t a2);
void *class_1463d5440__vf3(uint64_t a1, void *a2);
struct class_14659e650 *class_1463d5440__vf5(void);

#ifdef __cplusplus
}
#endif
