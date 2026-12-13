// SPDX-FileCopyrightText: 2002-2026 PCSX2 Dev Team
// SPDX-License-Identifier: GPL-3.0+

PS_STATIC bool atst(float4 C)
{
	float a = C.a;
	bool result = true;

	__IF__ (PS_ATST == PS_ATST_LEQUAL)
		result = a <= cb.aref;
	__ELIF__ (PS_ATST == PS_ATST_GEQUAL)
		result = a >= cb.aref;
	__ELIF__ (PS_ATST == PS_ATST_EQUAL)
		result = abs(a - cb.aref) <= 0.5f;
	__ELIF__ (PS_ATST == PS_ATST_NOTEQUAL)
		result = abs(a - cb.aref) >= 0.5f;
	__ENDIF__

	return result;
}
