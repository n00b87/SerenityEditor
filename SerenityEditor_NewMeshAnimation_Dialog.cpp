#include <wx/wx.h>
#include "SerenityEditor_NewMeshAnimation_Dialog.h"

SerenityEditor_NewMeshAnimation_Dialog::SerenityEditor_NewMeshAnimation_Dialog( wxWindow* parent )
:
NewMeshAnimation_Dialog( parent )
{
    animation_id = _("");
}

void SerenityEditor_NewMeshAnimation_Dialog::OnCancelButtonClicked( wxCommandEvent& event )
{
// TODO: Implement OnCancelButtonClicked
    animation_id = _("");
    create_flag = false;
    Close();
}

void SerenityEditor_NewMeshAnimation_Dialog::OnCreateButtonClicked( wxCommandEvent& event )
{
    animation_id = m_animationID_textCtrl->GetValue();
    create_flag = true;

    if(animation_id.Trim().compare(_(""))==0)
    {
        wxMessageBox(_("ANIMATION ID is empty"));
    }
    else
    {
        Close();
    }
}
