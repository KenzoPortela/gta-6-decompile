#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145023970_0 s_140115100_35
#define s_145023c90_0 s_1401f6780_35
#define s_145023970_3 s_1402ac1e0_2
#define s_145023d20_3 s_1402ac1e0_2
#define s_145023970_32 s_1400955c0_34
#define s_145023970_33 s_140168500_37
#define s_145023d20_0 s_14039dc10_72
#define s_145023d20_32 s_143810cb0_32

struct s_145023c00_0 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145023c00_0) == 128, "");

struct s_140115100_35;
struct s_1402ac1e0_2;
struct s_145023c00_0;
struct s_1401f6780_35;
struct s_14039dc10_72;
struct s_1402ac1e0_2;

int8_t sub_145023970(struct s_145023970_0 *a1, void *a2, void *a3, struct s_145023970_3 *a4, uint64_t a5);
int8_t sub_145023c00(struct s_145023c00_0 *a1, void *a2, void *a3);
void sub_145023c50(void *a1, uint32_t a2, void *a3);
int8_t sub_145023c90(struct s_145023c90_0 *a1);
int8_t sub_145023d00(uint8_t a1, void *a2);
void sub_145023d20(struct s_145023d20_0 *a1, void *a2, uint32_t a3, struct s_145023d20_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
