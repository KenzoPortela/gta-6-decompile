#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d9f510_32 s_14006dc20_33
#define s_144d9f510_33 s_140045f20_0
#define s_144da9f80_1 s_1400049b0_16

struct s_144d9f450_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d9f450_0) == 156, "");

struct s_144d9f450_0;
struct s_144da9f80_0;
struct s_1400049b0_16;

extern const uint8_t g_1461ed5b8[];

void sub_144d9efc0(void *a1, void *a2, void *a3);
void sub_144d9efd0(void *a1, void *a2, void *a3);
uint64_t sub_144d9f1f0(void *a1, uint64_t a2, void *a3, uint64_t a4);
void *sub_144d9f200(void *a1, uint64_t a2, void *a3, uint64_t a4);
int32_t sub_144d9f3c0(int8_t a1);
void *sub_144d9f3e0(void *a1, uint32_t a2, uint32_t a3);
uint64_t sub_144d9f400(void *a1, uint32_t a2, uint32_t a3);
uint64_t sub_144d9f410(void *a1, uint32_t a2, uint32_t a3);
uint64_t sub_144d9f420(uint64_t a1);
uint64_t sub_144d9f450(struct s_144d9f450_0 *a1, uint32_t a2, uint32_t a3);
void sub_144d9f4f0(struct s_144da9f80_0 *a1, struct s_144da9f80_1 *a2);
uint64_t sub_144d9f500(void *a1, uint64_t a2, void *a3, uint64_t a4);
void *sub_144d9f510(void *a1, uint64_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
