#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d1d80_0 s_140005030_32
#define s_1414d2010_2 s_140003730_35
#define s_144fcc8f0_0 s_140005030_32

struct s_1414d1d00_32 {
    uint8_t _pad_0x0[13608];
    uint8_t f0x3528_8;
    uint8_t _pad_0x3529[11];
    uint8_t f0x3534_8;
    uint8_t f0x3535_8;
    uint16_t f0x3536_16;
    uint8_t _pad_0x3538[16];
    uint64_t f0x3548_64;
    uint32_t f0x3550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1d00_32) == 13652, "");
#define s_1414d2010_0 class_14646f4c0

struct class_14646f4c0;
struct s_140005030_32;
struct s_140003730_35;
struct s_140005030_32;

void sub_1414d1d00(struct class_14646f4c0 *a1, struct s_1414d2010_2 *a2);
void sub_1414d1d80(struct s_1414d1d80_0 *a1, struct class_14646f4c0 *a2, struct s_1414d2010_2 *a3);
void sub_1414d2010(struct class_14646f4c0 *a1, struct s_144fcc8f0_0 *a2, struct s_1414d2010_2 *a3);

#ifdef __cplusplus
}
#endif
