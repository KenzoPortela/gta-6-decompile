#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e665b0_0 s_140c66920_0
#define s_144e665b0_32 s_140018380_32
#define s_144e665b0_34 s_14003aff0_32
#define s_144e665b0_35 s_140018380_32
#define s_144e665b0_36 s_140018380_32
#define s_144e66af0_32 s_14001a900_33
#define s_144e66b10_32 s_14003aff0_32

struct s_144e665b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e665b0_33) == 16, "");
struct s_144e66af0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e66af0_0) == 16, "");
struct s_144e66b10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e66b10_0) == 16, "");

struct s_140c66920_0;
struct s_144e66af0_0;
struct s_144e66b10_0;

void *sub_144e665b0(struct s_144e665b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
int32_t sub_144e66ac0(void *a1, uint16_t a2, uint32_t a3);
int8_t sub_144e66af0(struct s_144e66af0_0 *a1);
int8_t sub_144e66b10(struct s_144e66b10_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
