#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145207e20_1 s_140004430_0
#define s_145207e20_0 s_140066da0_32
#define s_145207f10_1 s_1403ac9f0_35

struct s_145207e20_32 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[40];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145207e20_32) == 388, "");
struct s_145207f10_0 {
    uint8_t _pad_0x0[291168];
    uint64_t f0x47160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145207f10_0) == 291176, "");

struct s_140066da0_32;
struct s_140004430_0;
struct s_145207f10_0;
struct s_1403ac9f0_35;

uint64_t sub_145207e20(struct s_145207e20_0 *a1, struct s_145207e20_1 *a2, void *a3, uint64_t a4);
void sub_145207f10(struct s_145207f10_0 *a1, struct s_145207f10_1 *a2);

#ifdef __cplusplus
}
#endif
