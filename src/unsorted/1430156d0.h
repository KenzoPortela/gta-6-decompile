#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143015750_1 s_1413a7af0_1
#define s_143015ac0_0 s_143015750_0
#define s_143015a10_0 s_140050480_35
#define s_1413a7af0_0 s_140567160_44

struct s_143015750_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143015750_0) == 36, "");

struct s_140567160_44;
struct s_143015750_0;
struct s_1413a7af0_1;
struct s_140050480_35;
struct s_143015750_0;

void sub_1430156d0(struct s_1413a7af0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_143015750(struct s_143015750_0 *a1, struct s_143015750_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_143015a10(struct s_143015a10_0 *a1, uint64_t a2, uint32_t a3);
int32_t sub_143015a50(void *a1, uint32_t a2);
void sub_143015ac0(struct s_143015ac0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
