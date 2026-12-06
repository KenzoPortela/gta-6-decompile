#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143173bb0_0 s_140002c80_32
#define s_143173c10_0 s_140002c80_32

#define FD_SLOTS_class_1463d09f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d09f0_vtbl { FD_SLOTS_class_1463d09f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d09f0_vtbl) == 40, "");
#define FD_FIELDS_class_1463d09f0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_1463d09f0 { union { struct class_1463d09f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d09f0 
#ifdef __cplusplus
int8_t vf3(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); struct class_1463d09f0 * ctor(); struct class_1463d09f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d09f0) == 24, "");

struct class_1463d09f0;
struct class_14659e650;
struct s_140002c80_32;
struct s_140002c80_32;

extern const uint8_t g_1463d09f0[];
extern uint64_t g_146abe268;

struct class_1463d09f0 *sub_143173b20(void);
void sub_143173b50(uint64_t a1, struct class_1463d09f0 *a2);
uint64_t sub_143173bb0(struct s_143173bb0_0 *a1, uint64_t a2, uint32_t a3);
uint64_t sub_143173c10(struct s_143173c10_0 *a1);
struct class_14659e650 *class_1463d09f0__vf4(void);

#ifdef __cplusplus
}
#endif
