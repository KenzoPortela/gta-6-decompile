#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a2e50_35 s_14002cd70_0
#define s_1415a2e50_0 s_1400643a0_34
#define s_1415a2f50_0 s_1400643a0_34
#define s_1415a2e50_32 s_140001550_32
#define s_1415a2e50_33 s_140003a10_33
#define s_1415a2e50_34 s_140038eb0_34
#define s_1415a2e50_36 s_140003a10_33
#define s_1415a2e50_37 s_140003a10_33
#define s_1415a2f50_33 s_1400095a0_32
#define s_1415a2f50_34 s_1413dfce0_33
#define s_1415a2f50_35 s_1400095a0_32

struct s_1415a2f50_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[94];
    uint16_t f0x8e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2f50_32) == 144, "");

struct s_1400643a0_34;
struct s_1400643a0_34;

int32_t sub_1415a2e50(struct s_1415a2e50_0 *a1);
int8_t sub_1415a2f50(struct s_1415a2f50_0 *a1);

#ifdef __cplusplus
}
#endif
